/*
 * XREFs of VmpCheckPinAndReference
 * Callers:
 *     VmpPinMemoryRanges
 * Callees:
 *     VmpFindNextPinnedPageStateHelper
 *     VmpRefDerefPinnedPages
 */

__int64 __fastcall VmpCheckPinAndReference(
        __int64 a1,
        __int64 a2,
        _RTL_BALANCED_NODE *a3,
        _RTL_BALANCED_NODE *a4,
        int a5,
        _DWORD *a6)
{
  BOOL v9; // eax
  _RTL_BALANCED_NODE *NextPinnedPageStateHelper; // rax

  v9 = !(*(_BYTE *)(a2 + 72) & 1);
  *a6 = 0;
  if ( (a5 == 0) != v9 )
  {
    return 3221225541LL;
  }
  NextPinnedPageStateHelper = (_RTL_BALANCED_NODE *)VmpFindNextPinnedPageStateHelper(
                                                      a1,
                                                      (unsigned __int64)a3,
                                                      (unsigned __int64)a4,
                                                      1);
  if ( NextPinnedPageStateHelper == a3 )
  {
    if ( VmpFindNextPinnedPageStateHelper(a1, (unsigned __int64)a3, (unsigned __int64)a4, 0) == -1LL )
    {
      if ( VmpFindNextPinnedPageStateHelper(a1, (unsigned __int64)a3, (unsigned __int64)a4, 4) != -1LL )
      {
        return 3221225665LL;
      }
      VmpRefDerefPinnedPages(a1, a3, a4, 0, 0LL);
      *a6 = 1;
      return 0LL;
    }
  }
  else if ( NextPinnedPageStateHelper == (_RTL_BALANCED_NODE *)-1LL )
  {
    return 0LL;
  }
  return 3221226029LL;
}
