/*
 * XREFs of ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z
 * Callers:
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??1CIDLTreeTraversor@@QEAA@XZ
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CIDLTree::MatchOne(CIDLNode *a1, __int64 a2, ITEMIDLIST *a3, __int64 *a4)
{
  unsigned int v5; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v6; // r8
  int v7; // eax
  struct CIDLNode *v8; // rcx
  struct CIDLNode *v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-30h] BYREF
  struct CIDLNode *v13; // [rsp+48h] [rbp-28h]
  char *v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]
  struct _DPA *v16; // [rsp+60h] [rbp-10h] BYREF

  v10 = 0LL;
  v11 = 0;
  v5 = -2147467259;
  if ( (int)CIDLNode::GetNode(a1, 0, a3, &v10, (enum IDLDATAF *)&v11) >= 0 && (v7 = v11 & 1, (v11 & 1) != 0) )
  {
    v8 = v10;
  }
  else
  {
    v7 = 1;
    v8 = 0LL;
  }
  if ( v8 )
  {
    v12 = v7;
    v13 = v8;
    v14 = (char *)v8 + 40;
    v16 = 0LL;
    v15 = 0LL;
    v5 = CIDLMatchMany::Next((CIDLMatchMany *)&v12, a4, v6);
    CIDLTreeTraversor::~CIDLTreeTraversor(&v16);
  }
  return v5;
}
