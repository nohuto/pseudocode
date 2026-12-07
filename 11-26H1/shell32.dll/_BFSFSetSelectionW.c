/*
 * XREFs of ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

LPITEMIDLIST __fastcall _BFSFSetSelectionW(HWND *a1, int a2, const WCHAR *a3)
{
  ITEMIDLIST *v3; // rbx
  LPITEMIDLIST result; // rax
  unsigned int v7; // edi

  v3 = (ITEMIDLIST *)a3;
  if ( !a2 || (result = SHSimpleIDListFromPath(a3), (v3 = result) != 0LL) )
  {
    v7 = BrowseSelectPidl(a1, v3);
    if ( a2 )
    {
      ILFree(v3);
    }
    return (LPITEMIDLIST)v7;
  }
  return result;
}
