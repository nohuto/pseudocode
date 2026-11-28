/*
 * XREFs of std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Lower_bound_duplicate__GUID_ @ 0x18045BB9C
 * Callers:
 *     std::map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool_____::_Try_emplace__GUID_const_&_ @ 0x18045BBD4 (std--map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--_2_--GuidLess_std--allocator_std--.c)
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18045C46C (-ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

bool __fastcall std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Lower_bound_duplicate__GUID_(
        __int64 a1,
        __int64 a2,
        const void *a3)
{
  return !*(_BYTE *)(a2 + 25) && memcmp_0(a3, (const void *)(a2 + 28), 0x10uLL) >= 0;
}
