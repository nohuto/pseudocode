/*
 * XREFs of ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x180322CDC
 * Callers:
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180323C00 (-FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x180449DD8 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1803244A0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 */

__int64 __fastcall CIDLTree::AddData(CIDLNode *a1, __int64 a2, const struct _ITEMIDLIST_RELATIVE *a3, __int64 a4)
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
