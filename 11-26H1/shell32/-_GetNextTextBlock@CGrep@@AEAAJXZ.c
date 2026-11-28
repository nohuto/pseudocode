/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18058D210
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18058C498 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x180151510 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x18031D300 (-QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18058D0E4 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(struct IQueryContinue **this)
{
  int ShouldContinue; // r8d
  struct IQueryContinue *v3; // rax
  struct IQueryContinue *v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  struct IQueryContinue *v7; // rcx
  struct IQueryContinue *v8; // rdx
  struct IQueryContinue *v9; // r9
  struct IQueryContinue *v10; // r9
  struct IQueryContinue *v11; // rcx
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF

  ShouldContinue = QueryShouldContinue(this[1]);
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = CGrep::_EnsureChunkBufferCapacity((CGrep *)this);
    if ( ShouldContinue >= 0 )
    {
      v3 = this[27];
      v4 = this[19];
      this[26] = v3;
      if ( v4 < v3 )
        this[26] = v4;
      v5 = (char *)this[20] - (char *)v4;
      v6 = 2LL * (_QWORD)this[29];
      this[30] = (struct IQueryContinue *)v5;
      this[28] = (struct IQueryContinue *)((char *)this[28] + v6);
      v13 = 0;
      ShouldContinue = ULongLongToULong(v5, &v13);
      if ( ShouldContinue >= 0 )
      {
        ShouldContinue = ((__int64 (__fastcall *)(struct IQueryContinue *, unsigned int *, struct IQueryContinue *))(*this)->lpVtbl[1].AddRef)(
                           *this,
                           &v13,
                           this[28]);
        if ( ShouldContinue >= 0 )
        {
          v7 = this[26];
          v8 = (struct IQueryContinue *)v13;
          this[19] = (struct IQueryContinue *)((char *)this[19] + v13);
          v9 = this[28];
          this[29] = v8;
          v10 = (struct IQueryContinue *)((char *)v9 - 2 * (_QWORD)v7);
          this[31] = v10;
          this[32] = (struct IQueryContinue *)((char *)v7 + (_QWORD)v8);
          v11 = (struct IQueryContinue *)((char *)v10 + 2 * ((__int64)v7 + (_QWORD)v8));
          while ( v10 < v11 )
          {
            if ( !LOWORD(v10->lpVtbl) )
              LOWORD(v10->lpVtbl) = 32;
            v10 = (struct IQueryContinue *)((char *)v10 + 2);
          }
          *((_WORD *)&this[31]->lpVtbl + (_QWORD)this[32]) = 0;
        }
      }
    }
  }
  return (unsigned int)ShouldContinue;
}
