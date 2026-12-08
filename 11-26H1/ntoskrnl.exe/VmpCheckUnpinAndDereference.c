/*
 * XREFs of VmpCheckUnpinAndDereference
 * Callers:
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     VmpFindNextPinnedPageStateHelper
 *     VmpRefDerefPinnedPages
 */

__int64 __fastcall VmpCheckUnpinAndDereference(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _RTL_BALANCED_NODE *a4,
        _RTL_BALANCED_NODE *a5,
        char a6,
        _RTL_BALANCED_NODE *a7,
        _DWORD *a8)
{
  _RTL_BALANCED_NODE *NextPinnedPageStateHelper; // rax

  *a8 = 0;
  if ( (_RTL_BALANCED_NODE *)VmpFindNextPinnedPageStateHelper(a1, (unsigned __int64)a4, (unsigned __int64)a5, 1) != a4
    || VmpFindNextPinnedPageStateHelper(a1, (unsigned __int64)a4, (unsigned __int64)a5, 0) != -1LL )
  {
    return 3221225496LL;
  }
  if ( (a6 & 1) == 0 )
  {
    NextPinnedPageStateHelper = (_RTL_BALANCED_NODE *)VmpFindNextPinnedPageStateHelper(
                                                        a1,
                                                        (unsigned __int64)a4,
                                                        (unsigned __int64)a5,
                                                        2);
    if ( NextPinnedPageStateHelper == (_RTL_BALANCED_NODE *)-1LL )
    {
      *a8 = 1;
    }
    else if ( NextPinnedPageStateHelper != a4
           || VmpFindNextPinnedPageStateHelper(a1, (unsigned __int64)a4, (unsigned __int64)a5, 3) != -1LL )
    {
      return 3221226029LL;
    }
  }
  VmpRefDerefPinnedPages(a1, a4, a5, a6, a7);
  return 0LL;
}
