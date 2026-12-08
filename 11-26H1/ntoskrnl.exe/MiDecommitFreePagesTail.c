/*
 * XREFs of MiDecommitFreePagesTail
 * Callers:
 *     MiDecommitPages
 *     MiDecommitPagesTail
 *     MiDeleteVaTail
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiDecommitPagesCoalesce
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDeleteClusterPage
 *     MiDereferenceIoPages
 *     MiDoubleUnlockMdlPage
 *     MiGetContainingPageTable
 *     MiIsPfnLocked
 *     MiReduceShareCount
 *     MiShowBadMapper
 */

void __fastcall MiDecommitFreePagesTail(__int64 a1)
{
  __int64 v1; // r13
  __int64 v2; // r11
  int v3; // r8d
  unsigned __int64 v4; // rcx
  unsigned int v5; // ebp
  int v6; // edx
  unsigned __int64 v7; // rcx
  int v8; // r10d
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  ULONG_PTR v11; // r12
  unsigned __int64 v12; // r14
  int v13; // r8d
  unsigned __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rdi
  __int64 v17; // rdi
  ULONG_PTR v18; // rdi
  __int64 v19; // rdi
  unsigned int v20; // ebx
  __int64 v21; // rbx
  ULONG_PTR ContainingPageTable; // rax
  int v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  unsigned __int64 v25; // [rsp+30h] [rbp-58h]
  int v27; // [rsp+98h] [rbp+10h]
  __int64 v28; // [rsp+A0h] [rbp+18h] BYREF
  int v29; // [rsp+A8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = a1;
  if ( !*(_DWORD *)(v1 + 16488) )
  {
    return;
  }
  v3 = *(_DWORD *)(a1 + 116);
  v4 = *(_QWORD *)(v1 + 16480);
  v5 = 0;
  v28 = 0LL;
  v24 = -1LL;
  v6 = v3 & 0x60;
  v7 = (((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0xFFFFFFFFFFFFF000uLL;
  v29 = v6;
  v8 = v3 & 8;
  v25 = v7;
  v23 = v8;
  v9 = 0LL;
  v27 = v3 & 0x40;
  do
  {
    v10 = *(_QWORD *)(v1 + 8 * v9 + 12384);
    v11 = v7 + 8LL * *(unsigned __int16 *)(v1 + 8 * v9 + 16498);
    v12 = (v10 >> 12) & 0xFFFFFFFFFFLL;
    v13 = 0;
    v14 = (__int64)(v11 << 25) >> 16;
    if ( v14 < 0xFFFFF68000000000uLL || v14 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v15 = 0LL;
      if ( v6 || v8 && (v12 > qword_140E2DB60 || (*(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0) )
      {
        v13 = 1;
      }
    }
    else
    {
      v15 = 1LL;
    }
    if ( v12 <= qword_140E2DB60 && (*(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
    {
      v16 = 48 * v12 - 0x220000000000LL;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v13 )
    {
      if ( v16 )
      {
        if ( !MiIsPfnLocked(v16) )
        {
          MiShowBadMapper(v12, 0LL, 2);
        }
        if ( v27 )
        {
          MiDoubleUnlockMdlPage(v16, 1);
        }
      }
      else
      {
        MiDereferenceIoPages(1, v12, 1uLL);
      }
      ContainingPageTable = MiGetContainingPageTable(v11);
      *(_BYTE *)(v1 + 8 * v9 + 16497) &= ~1u;
      v18 = ContainingPageTable;
    }
    else if ( *(__int64 *)(v16 + 40) < 0 )
    {
      v18 = MiGetContainingPageTable(v11);
      MiDecommitSharedPageTail(a1, v11, v10);
    }
    else
    {
      v17 = *(_QWORD *)(v16 + 40);
      if ( (*(_DWORD *)(v2 + 112) & 0x20) != 0
        && !(_DWORD)v15
        && (v10 & 0xF000) == 0
        && (*(_DWORD *)(v2 + 100) & 0xF0) == 0
        && (unsigned int)(v9 + 16) <= *(_DWORD *)(v1 + 16488) )
      {
        if ( (unsigned int)MiDecommitPagesCoalesce(*(_WORD **)(v2 + 8), v1, v9)
          && (unsigned int)MiDeleteClusterPage(*(_QWORD *)(a1 + 8), v11, v12) )
        {
          _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 32) - 376LL), 0xFFFFFFFFFFFFFFF0uLL);
          if ( (unsigned int)v9 < (int)v9 + 16 )
          {
            LODWORD(v9) = v9 + 16;
          }
          LODWORD(v9) = v9 - 1;
          goto LABEL_16;
        }
        v2 = a1;
      }
      v18 = v17 & 0xFFFFFFFFFFLL;
      MiDecommitPrivatePageTail(v2, v11, v10, v15);
    }
    if ( v18 != v24 )
    {
      v21 = v28;
      if ( v28 )
      {
        LODWORD(v28) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v28);
          }
          while ( *(__int64 *)(v21 + 24) < 0 );
        }
        MiReduceShareCount(v21, v5);
        _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v5 = 0;
      }
      v24 = v18;
      v28 = 48 * v18 - 0x220000000000LL;
    }
    ++v5;
LABEL_16:
    v6 = v29;
    v9 = (unsigned int)(v9 + 1);
    v8 = v23;
    v2 = a1;
    v7 = v25;
  }
  while ( (unsigned int)v9 < *(_DWORD *)(v1 + 16488) );
  if ( v5 )
  {
    v19 = v28;
    v20 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v20 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v20);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v19 + 24) < 0 );
    }
    MiReduceShareCount(v19, v5);
    _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
}
