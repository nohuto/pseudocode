/*
 * XREFs of ??$element_cast@VExplorerBrowser@@@@YAPEAVExplorerBrowser@@PEAVElement@DirectUI@@@Z @ 0x18041024C
 * Callers:
 *     ?_EnsureExplorerBrowser@CPickerController@@AEAAJXZ @ 0x18041B38C (-_EnsureExplorerBrowser@CPickerController@@AEAAJXZ.c)
 *     ?_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804385E4 (-_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VExplorerBrowser@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18040F574 (--$IsSubclassOf@VExplorerBrowser@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<ExplorerBrowser>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<ExplorerBrowser>(a1) )
    return a1;
  return v1;
}
