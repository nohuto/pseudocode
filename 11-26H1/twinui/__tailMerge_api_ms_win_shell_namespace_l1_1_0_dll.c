/*
 * XREFs of __tailMerge_api_ms_win_shell_namespace_l1_1_0_dll @ 0x18010DA8A
 * Callers:
 *     __imp_load_SHCreateItemFromParsingName @ 0x18010DB09 (__imp_load_SHCreateItemFromParsingName.c)
 *     __imp_load_ILClone @ 0x18010E1A9 (__imp_load_ILClone.c)
 *     __imp_load_SHParseDisplayName @ 0x18010E1BB (__imp_load_SHParseDisplayName.c)
 *     __imp_load_SHCreateItemFromIDList @ 0x18010E1CD (__imp_load_SHCreateItemFromIDList.c)
 *     __imp_load_ILFree @ 0x18010E1DF (__imp_load_ILFree.c)
 *     __imp_load_ILGetSize @ 0x18010E1F1 (__imp_load_ILGetSize.c)
 *     __imp_load_SHGetIDListFromObject @ 0x18010E203 (__imp_load_SHGetIDListFromObject.c)
 *     __imp_load_ILFindLastID @ 0x18010E215 (__imp_load_ILFindLastID.c)
 *     __imp_load_SHCreateItemWithParent @ 0x18010E293 (__imp_load_SHCreateItemWithParent.c)
 *     __imp_load_ILFindChild @ 0x18010E354 (__imp_load_ILFindChild.c)
 *     __imp_load_ILCombine @ 0x18010E439 (__imp_load_ILCombine.c)
 *     __imp_load_SHBindToFolderIDListParent @ 0x18010E44B (__imp_load_SHBindToFolderIDListParent.c)
 *     __imp_load_ILIsEqual @ 0x18010E46F (__imp_load_ILIsEqual.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18008E590 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_namespace_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_namespace_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
