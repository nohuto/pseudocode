/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032590C
 * Callers:
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x180325854 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x180325A58 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180326C98 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode **v4; // r14
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // ecx

  v4 = (struct CIDLNode **)((char *)this + 8);
  v6 = -2147467259;
  while ( *v4 )
  {
    v7 = *(_DWORD *)this & 0x10000001;
    if ( (*(_DWORD *)this & 0xF) == 0 )
    {
      if ( v7 != 268435457 )
        return v6;
LABEL_23:
      v8 = *((_QWORD *)*v4 + 6);
      *(_DWORD *)this &= 0xEFFFFFFE;
LABEL_24:
      v6 = 0;
      *a2 = v8;
      return v6;
    }
    if ( v7 == 268435457 )
      goto LABEL_23;
    if ( (unsigned int)CLinkedWalk<CIDLNode>::Step((char *)this + 16) )
    {
      if ( (*(_DWORD *)this & *(_DWORD *)((*((_QWORD *)this + 3) + 8LL) & -(__int64)(*((_QWORD *)this + 3) != 0LL))) != 0 )
      {
        v8 = *(_QWORD *)(((*((_QWORD *)this + 3) + 8LL) & -(__int64)(*((_QWORD *)this + 3) != 0LL)) + 8);
        goto LABEL_24;
      }
    }
    else
    {
      v9 = *(_DWORD *)this;
      if ( (*(_DWORD *)this & 7) != 0 )
      {
        v10 = *(_QWORD *)(*((_QWORD *)this + 1) + 24LL);
        *((_QWORD *)this + 1) = v10;
        if ( v10 )
        {
          *((_QWORD *)this + 3) = 0LL;
          *((_QWORD *)this + 2) = v10 + 40;
          if ( (v9 & 1) != 0 )
          {
            v11 = v9 & 0xFFFFFFFE;
            goto LABEL_14;
          }
          if ( (v9 & 3) != 0 )
          {
            v11 = v9 & 0xFFFFFFFC;
LABEL_14:
            *(_DWORD *)this = v11;
          }
        }
        else
        {
          *(_DWORD *)this = v9 & 0xFFFFFFF8;
          if ( (v9 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v4) )
          {
LABEL_20:
            *((_QWORD *)this + 2) = *((_QWORD *)this + 1) + 40LL;
            *((_QWORD *)this + 3) = 0LL;
          }
        }
      }
      else if ( (v9 & 8) != 0 )
      {
        if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v4) )
          goto LABEL_20;
        *(_DWORD *)this &= ~8u;
      }
    }
  }
  return v6;
}
