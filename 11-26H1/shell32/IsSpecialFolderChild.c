/*
 * XREFs of IsSpecialFolderChild @ 0x1805372A4
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800990F8 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046B70C (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046BC90 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046BDA0 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsSpecialFolderChild(LPCITEMIDLIST pidl2, int a2, BOOL a3)
{
  unsigned int v3; // ebx
  LPCITEMIDLIST pidl1; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( pidl2 )
  {
    pidl1 = 0LL;
    if ( !SHGetSpecialFolderLocation(0LL, a2, (LPITEMIDLIST *)&pidl1) )
    {
      v3 = ILIsParent(pidl1, pidl2, a3);
      ILFree((LPITEMIDLIST)pidl1);
    }
  }
  return v3;
}
