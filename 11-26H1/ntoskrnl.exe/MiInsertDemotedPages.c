/*
 * XREFs of MiInsertDemotedPages
 * Callers:
 *     MiDemoteLargeFreePage
 *     MiDemoteLocalLargePage
 *     MiInsertDemotedPages
 *     MiInsertPossiblyBadPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAnyPagesRemovalPending
 *     MiCanPfnOriginalPteBeLost
 *     MiGetPfnPageSizeIndex
 *     MiInsertDemotedPages
 *     MiInsertPageInFreeOrZeroedList
 */

__int64 __fastcall MiInsertDemotedPages(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  __int64 v4; // r15
  __int64 v5; // rbx
  unsigned int PfnPageSizeIndex; // eax
  __int64 v7; // r13
  _BOOL8 v8; // rax
  signed __int64 v9; // rdx
  volatile signed __int64 *v10; // rbx
  signed __int64 v11; // rax
  signed __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rbx
  _QWORD *v17; // r14
  unsigned int *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // r12
  unsigned int v21; // esi
  unsigned int v22; // r10d
  __int64 v23; // r10
  int v24; // esi
  signed __int64 v25; // rax
  unsigned __int64 v26; // rdx
  signed __int64 v27; // rtt
  int v29; // [rsp+20h] [rbp-78h]
  unsigned int v30; // [rsp+24h] [rbp-74h] BYREF
  unsigned int v31; // [rsp+28h] [rbp-70h]
  unsigned int v32; // [rsp+2Ch] [rbp-6Ch]
  unsigned __int64 v33; // [rsp+30h] [rbp-68h]
  unsigned __int64 v34; // [rsp+38h] [rbp-60h]
  __int64 v35; // [rsp+40h] [rbp-58h]
  volatile signed __int64 *v36; // [rsp+48h] [rbp-50h]

  v4 = 0LL;
  v5 = a1;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(a2);
  v7 = PfnPageSizeIndex;
  v31 = PfnPageSizeIndex;
  v32 = ((*(_QWORD *)(a2 + 16) & 0x3E0LL) != 0) + 1;
  v8 = PfnPageSizeIndex < 2;
  v5 += 14104LL;
  v9 = *(_QWORD *)(v5 + 8 * v8);
  v10 = (volatile signed __int64 *)(v5 + 8 * v8);
  v36 = v10;
  v11 = _InterlockedCompareExchange64(v10, (v9 + 1) ^ (v9 ^ (v9 + 1)) & 0xFFFFFFFFFFFF0000uLL, v9);
  if ( v9 != v11 )
  {
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange64(v10, (v11 + 1) ^ (v11 ^ (v11 + 1)) & 0xFFFFFFFFFFFF0000uLL, v11);
    }
    while ( v11 != v12 );
  }
  v13 = MiPageSizes[v7];
  v14 = MiPageSizes[(unsigned int)(v7 + 1)];
  v33 = v14;
  v15 = v13 / v14;
  if ( v13 / v14 )
  {
    v16 = a2 + 48 * v13;
    v17 = (_QWORD *)(v16 + 40);
    v18 = (unsigned int *)(v16 + 32);
    v19 = 48 * v14;
    v20 = (__int64)(v16 + 0x220000000000LL) / 48;
    v35 = 48 * v14;
    v29 = (unsigned __int8)~(v7 + 1) << 27;
    while ( 1 )
    {
      v34 = v16;
      v20 -= v14;
      v16 -= v19;
      v18 = (unsigned int *)((char *)v18 - v19);
      v17 = (_QWORD *)((char *)v17 - v19);
      v21 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v21 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v21);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v16 + 24) < 0 );
      }
      if ( (*v17 & 0x20000000000000LL) == 0 )
      {
        *v18 &= 0xF8FFFFFF;
      }
      v22 = *v18;
      if ( (*v18 & 0x80000) != 0
        && MiCanPfnOriginalPteBeLost(v16)
        && (v22 & 0x100000) == 0
        && (*(_QWORD *)(v16 + 16) & 8LL) != 0 )
      {
        *(_QWORD *)(v16 + 16) &= ~8uLL;
      }
      *v18 = v22 & 0xFFEFFFFF;
      v23 = a2;
      *(_QWORD *)(v16 + 16) = *(_QWORD *)(a2 + 16);
      if ( v16 != a2 )
      {
        *(_QWORD *)(v16 + 24) &= 0xC000000000000000uLL;
        *v18 &= 0xFFFF0000;
      }
      v24 = 0;
      if ( (_DWORD)v7 == 2 )
      {
        if ( (*v17 & 0x20000000000LL) != 0 )
        {
          *v17 &= ~0x20000000000uLL;
        }
        *v17 &= ~0x10000000000uLL;
      }
      *(_DWORD *)(v16 + 36) = v29 ^ (*(_DWORD *)(v16 + 36) ^ v29) & 0xE7FFFFFF;
      if ( (_DWORD)v7 != 2 )
      {
        if ( v16 != a2 )
        {
          v30 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v30);
            }
            while ( *(__int64 *)(a2 + 24) < 0 );
          }
          LODWORD(v7) = v31;
          v23 = a2;
        }
        if ( (*(_QWORD *)(v23 + 40) & 0x20000000000LL) != 0 )
        {
          if ( !(unsigned int)MiAnyPagesRemovalPending((__int64)(v16 + 0x220000000000LL) / 48, (int)v7 + 1) )
          {
            if ( v16 == v23 )
            {
              *v17 &= ~0x20000000000uLL;
              goto LABEL_21;
            }
LABEL_49:
            _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            goto LABEL_21;
          }
          v24 = 1;
          *v17 |= 0x20000000000uLL;
        }
        if ( v16 != v23 )
        {
          goto LABEL_49;
        }
      }
LABEL_21:
      if ( a3 < v16 || a3 >= v34 )
      {
        if ( v24 )
        {
          goto LABEL_40;
        }
        if ( (*v18 & 0x40000000) == 0 )
        {
          v4 += v33;
        }
        MiInsertPageInFreeOrZeroedList(v20, v32);
      }
      else
      {
        if ( a4 != (_DWORD)v7 + 1 )
        {
LABEL_40:
          *v18 = *v18 & 0xFFF8FFFF | 0x50000;
          _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v4 += MiInsertDemotedPages(a1, v16, a3, a4);
          goto LABEL_27;
        }
        *v18 = *v18 & 0xFFF8FFFF | 0x50000;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_27:
      v14 = v33;
      v19 = v35;
      if ( !--v15 )
      {
        v10 = v36;
        break;
      }
    }
  }
  v25 = *v10;
  do
  {
    v26 = (v25 - 1) ^ v25;
    if ( (_WORD)v25 == 1 )
    {
      v26 = v25 ^ v26 & 0xFFFFFFFFFFFF0000uLL ^ (((v25 - 1) ^ v26 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
    }
    v27 = v25;
    v25 = _InterlockedCompareExchange64(v10, (v25 - 1) ^ v26 & 0xFFFFFFFFFFFF0000uLL, v25);
  }
  while ( v27 != v25 );
  return v4;
}
