/*
 * XREFs of IsSpecialFolderChild @ 0x1800F2EC0
 * Callers:
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1F38 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800F228C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802BDFE0 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802BE19C (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 */

__int64 __fastcall IsSpecialFolderChild(LPCITEMIDLIST pidl2, int a2, BOOL a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( pidl2 && !SHGetSpecialFolderLocation(0LL, a2, &ppidl) )
  {
    v3 = ILIsParent(ppidl, pidl2, a3);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
