/*
 * XREFs of ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18032636C
 * Callers:
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180323A10 (-FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x180326DD0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x1803236F8 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1803244A0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180326C98 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

__int64 __fastcall CIDLTree::RemoveData(CIDLTree *this, const ITEMIDLIST *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax
  char *v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  struct CIDLNode *v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( (int)CIDLNode::GetNode(this, 0, a2, &v7, 0LL) < 0 )
    return 2147549183LL;
  if ( *((_QWORD *)v7 + 6) )
  {
    v6 = 0LL;
    v5 = (char *)v7 + 40;
    while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v5) )
    {
      v3 = v6;
      if ( v6 )
        v3 = v6 + 8;
      if ( !*(_QWORD *)(v3 + 8) )
      {
        CLinkedWalk<CIDLData>::Delete((__int64)&v5);
        return 0;
      }
    }
  }
  else
  {
    *((_QWORD *)v7 + 6) = 0LL;
    return 0;
  }
  return v2;
}
