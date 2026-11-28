/*
 * XREFs of ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180250AF0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ILIsEqualByPath @ 0x1800F7888 (ILIsEqualByPath.c)
 */

char __fastcall _RefreshView(HWND hWnd, LPCITEMIDLIST pidl2, __int64 a3)
{
  if ( ILIsEqual(*(LPCITEMIDLIST *)a3, pidl2)
    || (unsigned int)ILIsEqualByPath(*(const ITEMIDLIST **)a3, pidl2)
    || *(_DWORD *)(a3 + 8) && ILIsParent(*(LPCITEMIDLIST *)a3, pidl2, 0) )
  {
    PostMessageW(hWnd, 0x111u, 0x7104uLL, 0LL);
  }
  return 1;
}
