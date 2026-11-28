/*
 * XREFs of ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x1800ABCE4
 * Callers:
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D164C (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1801E7A98 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 */

struct CIDLNode *__fastcall CIDLTree::_MatchNode(
        CIDLTree *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        enum IDLDATAF *a3)
{
  int Node; // eax
  struct CIDLNode *v5; // rdx
  struct CIDLNode *v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  Node = CIDLNode::GetNode(this, 0, a2, &v7, (enum IDLDATAF *)&v8);
  v5 = 0LL;
  if ( Node >= 0 && (v8 & *(_DWORD *)a3) != 0 )
  {
    v5 = v7;
    *(_DWORD *)a3 = *(_DWORD *)a3 & 0x10000008 | v8 & *(_DWORD *)a3;
  }
  return v5;
}
