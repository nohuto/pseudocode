/*
 * XREFs of ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180133108
 * Callers:
 *     ?_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z @ 0x1800CED14 (-_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CF868 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180399494 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x180251828 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CIDLTree::Create(LPITEMIDLIST **a1)
{
  int v2; // edi
  LPITEMIDLIST *v3; // rax
  LPITEMIDLIST *v4; // rbx
  unsigned int v5; // edx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (LPITEMIDLIST *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3[4] = 0LL;
    v3[5] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = SHILCloneFirst(&c_idlDesktop, v4 + 1);
    if ( v2 < 0 )
      CIDLTree::`scalar deleting destructor'((CIDLTree *)v4, v5);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}
