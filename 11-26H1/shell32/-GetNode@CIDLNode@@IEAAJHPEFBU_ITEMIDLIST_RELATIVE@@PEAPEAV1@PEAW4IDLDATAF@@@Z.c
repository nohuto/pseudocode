/*
 * XREFs of ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1803244A0
 * Callers:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x180322CDC (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1803244A0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x180325854 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18032636C (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180322B20 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1803244A0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180327630 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180327858 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 */

__int64 __fastcall CIDLNode::GetNode(
        CIDLNode *this,
        int a2,
        const ITEMIDLIST *a3,
        struct CIDLNode **a4,
        enum IDLDATAF *a5)
{
  const ITEMIDLIST *v7; // rsi
  _QWORD *v9; // r9
  __int64 result; // rax
  __int64 Kid; // rbx
  char *v12; // rax
  LPITEMIDLIST v13; // rax
  const struct _ITEMIDLIST_RELATIVE *v14; // rcx
  bool v15; // cf

  v7 = a3;
  if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a3) )
  {
    *v9 = this;
    if ( a5 )
      *(_DWORD *)a5 = 15;
    return 0LL;
  }
  *v9 = 0LL;
  Kid = CIDLNode::_GetKid(this, v7);
  if ( Kid )
    goto LABEL_11;
  result = 2147500037LL;
  if ( a2 )
  {
    result = CIDLNode::_InitSF(this);
    if ( (int)result < 0 )
      return result;
    v12 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    Kid = (__int64)v12;
    if ( v12 )
    {
      *(_QWORD *)v12 = 0LL;
      *(_OWORD *)(v12 + 8) = 0LL;
      *(_OWORD *)(v12 + 24) = 0LL;
      *(_OWORD *)(v12 + 40) = 0LL;
      *((_QWORD *)v12 + 7) = 0LL;
      v13 = ILCloneFirst(v7);
      *(_QWORD *)(Kid + 16) = v13;
      *(_QWORD *)(Kid + 32) = this;
      if ( v13 )
      {
        *(_QWORD *)Kid = *((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = Kid;
LABEL_11:
        ++*(_DWORD *)(Kid + 8);
        v7 = (const ITEMIDLIST *)((char *)v7 + v7->mkid.cb);
        result = CIDLNode::GetNode((CIDLNode *)(Kid + 8), a2, (const struct _ITEMIDLIST_RELATIVE *)v7, a4, a5);
        if ( (int)result >= 0 || a2 )
          return result;
        goto LABEL_13;
      }
      CLinkedNode<CIDLNode>::`scalar deleting destructor'((LPITEMIDLIST *)Kid);
    }
    return 2147942414LL;
  }
LABEL_13:
  if ( a5 )
  {
    v14 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + v7->mkid.cb);
    *a4 = this;
    v15 = (unsigned int)ILIsEmpty(v14) != 0;
    result = 1LL;
    *(_DWORD *)a5 = v15 ? 6 : 4;
  }
  return result;
}
