/*
 * XREFs of MiChangePagingFileMaximum
 * Callers:
 *     MiAttemptChangePagingFileMaximum
 *     MiTargetedPageFileReductionApc
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDerefPageFileSpaceBitmaps
 *     MiReleasePtes
 *     MiSetPfnContainingFrame
 *     RtlCopyBitMap
 *     RtlSetAllBits
 */

void __fastcall MiChangePagingFileMaximum(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  LONG *v6; // r13
  KIRQL v7; // al
  __int64 v8; // rbp
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rdi
  unsigned int v11; // edx
  unsigned __int64 v12; // r12
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  unsigned __int64 i; // rcx
  unsigned __int64 j; // rax
  __int128 v17; // xmm1
  _DWORD *v18; // rbp
  LONG *v19; // rcx
  int v20; // edx
  __int64 v21; // r14
  __int64 v22; // rsi
  unsigned __int8 CurrentIrql; // bp
  _DWORD *v24[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v25; // [rsp+30h] [rbp-68h]
  __int64 v26; // [rsp+40h] [rbp-58h]
  KIRQL OldIrql; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v28; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v29; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int64 v30; // [rsp+B8h] [rbp+20h]

  v29 = a3;
  RtlSetAllBits((PRTL_BITMAP)(a2 + 8));
  RtlSetAllBits((PRTL_BITMAP)(a2 + 24));
  v6 = (LONG *)(a1 + 200);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
  v8 = *(_QWORD *)(a1 + 80);
  OldIrql = v7;
  if ( a3 )
  {
    v9 = ((*(_QWORD *)(a1 + 184) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v28 = v9;
    v10 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v11 = *(_DWORD *)(v8 + 8);
    v12 = ((((unsigned int)dword_140E3630C * (unsigned __int64)v11) & 0xFFF) != 0)
        + (((unsigned int)dword_140E3630C * (unsigned __int64)v11) >> 12);
    v13 = *(_DWORD *)(a2 + 8);
    v30 = v12;
    if ( v11 >= v13 )
    {
      v14 = ((((unsigned int)dword_140E3630C * (unsigned __int64)v13) & 0xFFF) != 0)
          + (((unsigned int)dword_140E3630C * (unsigned __int64)v13) >> 12);
    }
    else
    {
      v14 = ((((unsigned int)dword_140E3630C * (unsigned __int64)v11) & 0xFFF) != 0)
          + (((unsigned int)dword_140E3630C * (unsigned __int64)v11) >> 12);
    }
    for ( i = 0LL; i < v14; ++i )
    {
      *(_QWORD *)(v10 + 8 * i) = *(_QWORD *)(v9 + 8 * i);
    }
    for ( j = 0LL; j < v12; ++j )
    {
      *(_QWORD *)(v9 + 8 * j) = 0LL;
    }
  }
  else
  {
    v9 = 0LL;
    LODWORD(v12) = 0;
    v10 = 0LL;
    v28 = 0LL;
    v30 = 0LL;
    v14 = 0LL;
  }
  RtlCopyBitMap((PRTL_BITMAP)(v8 + 8), (PRTL_BITMAP)(a2 + 8), 0);
  RtlCopyBitMap((PRTL_BITMAP)(v8 + 24), (PRTL_BITMAP)(a2 + 24), 0);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 8);
  v17 = *(_OWORD *)(v8 + 16);
  v24[1] = *(_DWORD **)(v8 + 8);
  v24[0] = (_DWORD *)v8;
  v26 = *(_QWORD *)(v8 + 32);
  v25 = v17;
  v18 = MiDerefPageFileSpaceBitmaps(a1, v24, 1);
  *(_QWORD *)(a1 + 80) = a2;
  v19 = (LONG *)(a1 + 200);
  *(_QWORD *)(a1 + 184) = v29;
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v19);
  }
  else
  {
    ExReleaseSpinLockExclusive(v19, OldIrql);
  }
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  if ( v9 )
  {
    if ( v14 )
    {
      v20 = 0;
      do
      {
        if ( (*(_QWORD *)v10 & 1) != 0 )
        {
          v21 = 48 * ((*(_QWORD *)v10 >> 12) & 0xFFFFFFFFFFLL);
          v22 = v21 - 0x220000000000LL;
          if ( (*(_QWORD *)(v21 - 0x220000000000LL + 8) | 0x8000000000000000uLL) != v10 )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v20) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
            }
            LODWORD(v29) = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v29);
              }
              while ( *(__int64 *)(v22 + 24) < 0 );
            }
            ExAcquireSpinLockExclusiveAtDpcLevel(v6);
            if ( (*(_QWORD *)v10 & 1) != 0
              && v21 == 48 * ((*(_QWORD *)v10 >> 12) & 0xFFFFFFFFFFLL)
              && (*(_QWORD *)(v22 + 8) | 0x8000000000000000uLL) != v10 )
            {
              MiSetPfnContainingFrame(
                v22,
                (*(_QWORD *)(((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL);
              *(_QWORD *)((v21 | 8) - 0x220000000000LL) = v10;
            }
            ExReleaseSpinLockExclusiveFromDpcLevel(v6);
            _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( CurrentIrql < 2u )
            {
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
            }
            v20 = 0;
          }
        }
        v10 += 8LL;
        --v14;
      }
      while ( v14 );
      v9 = v28;
      LODWORD(v12) = v30;
    }
    MiReleasePtes((__int64)&qword_140E369E8, v9, v12);
  }
}
