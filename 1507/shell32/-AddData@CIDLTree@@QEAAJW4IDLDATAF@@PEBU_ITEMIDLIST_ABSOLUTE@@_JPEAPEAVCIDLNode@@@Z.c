/*
 * XREFs of ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1800ABDB8
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800D1AF0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x18035C588 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180397ED0 (-FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1800D2E84 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 */

__int64 __fastcall CIDLTree::AddData(
        CIDLNode *a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        __int64 a4,
        struct CIDLNode *a5)
{
  struct CIDLNode *v5; // rbx
  int v8; // edi

  v5 = a5;
  if ( a5 )
    *(_QWORD *)a5 = 0LL;
  v8 = -2147418113;
  if ( (int)CIDLNode::GetNode(a1, 1, a3, &a5, 0LL) >= 0 )
  {
    v8 = CIDLNode::_AddData(a5, a2, a4);
    if ( v8 >= 0 )
    {
      if ( v5 )
        *(_QWORD *)v5 = a5;
    }
  }
  return (unsigned int)v8;
}
