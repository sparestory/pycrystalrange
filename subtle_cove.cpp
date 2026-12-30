#include "subtle_cove.h"

namespace subtle_cove {

void count_sign_changes() {
    std::vector<int> series = {3, -1, -2, 4, 0, 5, -6, -7, 8};
    int changes = 0, last_sign = 0;
    for (int v : series) {
        if (v == 0) continue;
        int sign = v > 0 ? 1 : -1;
        if (last_sign != 0 && sign != last_sign) ++changes;
        last_sign = sign;
    }
    (void)changes;
}

void minimum_in_rotated_sorted() {
    std::vector<int> rot = {11, 13, 15, 17, 2, 5, 6, 8};
    std::size_t lo = 0, hi = rot.size() - 1;
    while (lo < hi) {
        std::size_t mid = lo + (hi - lo) / 2;
        if (rot[mid] > rot[hi]) lo = mid + 1;
        else hi = mid;
    }
    std::size_t rotation_count = lo;
    int minimum = rot[lo];
    (void)rotation_count;
    (void)minimum;
}

void compare_angles_by_cross() {
    long long vectors[4][2] = {{1, 0}, {1, 1}, {0, 1}, {-1, 1}};
    int ascending_pairs = 0;
    for (int i = 1; i < 4; ++i) {
        long long cross = vectors[i - 1][0] * vectors[i][1] - vectors[i - 1][1] * vectors[i][0];
        if (cross > 0) {
            ++ascending_pairs;
        }
    }
    int result = ascending_pairs;
    (void)result;
}

void deposit_bits_into_mask() {
    unsigned int packed = 0b1011u;
    unsigned int mask = 0b01011010u;
    unsigned int spread = 0u;
    unsigned int source_bit = 0u;
    for (unsigned int bit = 0; bit < 8u; ++bit) {
        if ((mask >> bit) & 1u) {
            spread |= ((packed >> source_bit) & 1u) << bit;
            ++source_bit;
        }
    }
    unsigned int result = spread;
    (void)result;
}

void ceil_divide_positive() {
    long long items = 1003, per_box = 25;
    long long boxes = items / per_box + (items % per_box != 0 ? 1 : 0);
    long long via_formula = (items + per_box - 1) / per_box;
    bool agree = boxes == via_formula;
    (void)boxes;
    (void)agree;
}

void maximum_repeating_substring_k() {
    std::string sequence = "ababc", word = "ab";
    int k = 0;
    std::string repeated;
    while (repeated.size() + word.size() <= sequence.size() + word.size()) {
        repeated += word;
        if (sequence.find(repeated) == std::string::npos) break;
        ++k;
    }
    (void)k;
}

void sorting_sentence_by_trailing_index() {
    std::string s = "is2 sentence4 This1 a3";
    std::vector<std::string> words(10);
    std::string cur;
    int max_index = 0;
    for (char c : s + " ") {
        if (c == ' ') {
            if (cur.size() >= 2) {
                int idx = cur.back() - '0';
                if (idx >= 1 && idx < 10) { words[static_cast<std::size_t>(idx)] = cur.substr(0, cur.size() - 1); if (idx > max_index) max_index = idx; }
            }
            cur.clear();
        } else cur.push_back(c);
    }
    std::string sorted;
    for (int i = 1; i <= max_index; ++i) sorted += (i > 1 ? " " : "") + words[static_cast<std::size_t>(i)];
    (void)sorted;
}

void parse_decimal_string_to_int() {
    std::string text = "   -42017abc";
    std::size_t i = 0;
    while (i < text.size() && text[i] == ' ') ++i;
    int sign = 1;
    if (i < text.size() && (text[i] == '+' || text[i] == '-')) {
        if (text[i] == '-') sign = -1;
        ++i;
    }
    long long result = 0;
    while (i < text.size() && text[i] >= '0' && text[i] <= '9') {
        result = result * 10 + (text[i] - '0');
        if (result > 2147483647LL) { result = 2147483647LL; break; }
        ++i;
    }
    long long signed_result = sign * result;
    (void)signed_result;
}

void valid_palindrome_one_removal() {
    std::string s = "abca";
    auto is_pal = [&](std::size_t l, std::size_t r) {
        while (l < r) { if (s[l] != s[r]) return false; ++l; --r; }
        return true;
    };
    bool ok = true;
    std::size_t l = 0, r = s.size() - 1;
    while (l < r) {
        if (s[l] != s[r]) { ok = is_pal(l + 1, r) || is_pal(l, r - 1); break; }
        ++l;
        --r;
    }
    (void)ok;
}

}
