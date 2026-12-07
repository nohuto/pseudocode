/*
 * XREFs of ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z
 * Callers:
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CIDLTree::AddData(CIDLNode *a1, __int64 a2, ITEMIDLIST *a3, __int64 a4)
{
  unsigned int v5; // ebx
  struct CIDLNode *v6; // rbx
  _QWORD *v7; // rax
  struct CIDLNode *v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  v5 = -2147418113;
  if ( (int)CIDLNode::GetNode(a1, 1, a3, &v9, 0LL) >= 0 )
  {
    v6 = v9;
    v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 1LL;
      v7[2] = a4;
      *v7 = *((_QWORD *)v6 + 5);
      *((_QWORD *)v6 + 5) = v7;
    }
    return v7 == 0LL ? 0x80004005 : 0;
  }
  return v5;
}
