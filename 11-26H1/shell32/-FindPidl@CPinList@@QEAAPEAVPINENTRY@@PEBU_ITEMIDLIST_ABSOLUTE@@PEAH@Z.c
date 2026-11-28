/*
 * XREFs of ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800589B4
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180144B68 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804C5760 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

LPCITEMIDLIST *__fastcall CPinList::FindPidl(HDSA *this, const ITEMIDLIST *a2, int *a3)
{
  LPCITEMIDLIST *v3; // rdi
  int v8; // ebx
  LPCITEMIDLIST *ItemPtr; // rsi
  WCHAR pszPath[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR v11[264]; // [rsp+230h] [rbp-248h] BYREF

  v3 = 0LL;
  if ( *this )
  {
    v8 = *(_DWORD *)*this;
    while ( --v8 >= 0 )
    {
      ItemPtr = (LPCITEMIDLIST *)DSA_GetItemPtr(*this, v8);
      if ( ILIsEqual(*ItemPtr, a2)
        || SHGetPathFromIDListW(*ItemPtr, v11)
        && SHGetPathFromIDListW(a2, pszPath)
        && (unsigned int)PathComparePaths(v11, pszPath) == 2 )
      {
        if ( a3 )
          *a3 = v8;
        v3 = ItemPtr;
      }
    }
  }
  return v3;
}
