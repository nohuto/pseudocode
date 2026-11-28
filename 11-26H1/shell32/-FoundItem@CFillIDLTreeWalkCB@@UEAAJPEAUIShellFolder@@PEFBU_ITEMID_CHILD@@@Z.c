/*
 * XREFs of ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180323C00
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180034A24 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x180322CDC (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CFillIDLTreeWalkCB::FoundItem(CIDLNode **this, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 v4; // rdx
  LPITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF

  pidl = 0LL;
  if ( (int)SHFullIDListFromFolderAndRelativeItem(a2, a3, &pidl) >= 0 )
  {
    CIDLTree::AddData(this[2], v4, (const struct _ITEMIDLIST_RELATIVE *)pidl, 0LL);
    ILFree(pidl);
  }
  return 0LL;
}
