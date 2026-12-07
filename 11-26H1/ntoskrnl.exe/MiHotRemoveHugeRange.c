/*
 * XREFs of MiHotRemoveHugeRange
 * Callers:
 *     MiActOnPartitionNodePages
 *     MiCompleteMemoryAddition
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiClearMirrorBitmaps
 *     MiFlushCacheRange
 *     MiHugePfnPartition
 *     MiLockHugePfnInternal
 *     MiMakeEntireHugePfnGood
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiPageToNode
 *     MiRestrictRangeToNode
 *     MiSetPfnRemovalRequested
 *     MiUpdateHugePageCounts
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlClearBitsEx
 *     RtlFindSetBitsAndClearEx
 */

__int64 __fastcall MiHotRemoveHugeRange(ULONG_PTR BugCheckParameter2, _QWORD *a2, int a3)
{
  ULONG_PTR SizeOfBitMap; // r12
  int v4; // ebx
  ULONG_PTR v5; // rdi
  int v6; // r15d
  unsigned __int64 v7; // r14
  _QWORD *v8; // rsi
  unsigned __int64 *v9; // r13
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r12
  ULONG_PTR v13; // r14
  unsigned __int64 v14; // r15
  __int64 v15; // rdx
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v17; // rax
  _QWORD *EntireHugePfnGood; // rax
  _QWORD *v19; // rdx
  bool v20; // r8
  _QWORD *v21; // r9
  unsigned __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // r13
  unsigned __int64 v25; // r14
  _QWORD *v26; // rdi
  KIRQL v27; // bl
  unsigned __int64 i; // rsi
  __int64 v29; // r15
  ULONG64 v30; // r8
  ULONG64 SetBitsAndClear; // rax
  ULONG64 v32; // rsi
  unsigned __int64 v33; // rdi
  unsigned __int8 v34; // r12
  int v35; // edx
  unsigned __int8 v36; // r14
  __int64 v37; // rdx
  PVOID v38; // rbx
  ULONG_PTR v40; // [rsp+28h] [rbp-20h]
  _RTL_BITMAP_EX BitMapHeader; // [rsp+30h] [rbp-18h] BYREF
  PVOID P; // [rsp+90h] [rbp+48h] BYREF
  _QWORD *v43; // [rsp+98h] [rbp+50h] BYREF
  int v44; // [rsp+A0h] [rbp+58h]
  _QWORD *PoolMm; // [rsp+A8h] [rbp+60h]

  v44 = a3;
  v43 = a2;
  PoolMm = a2;
  P = 0LL;
  SizeOfBitMap = (BugCheckParameter2 >> 18) & 0x3FFFFF;
  v4 = (BugCheckParameter2 >> 18) & 0x3FFFFF;
  v5 = BugCheckParameter2;
  v6 = a3;
  BitMapHeader.SizeOfBitMap = SizeOfBitMap;
  v7 = (unsigned __int64)a2;
  v8 = a2;
  v9 = (unsigned __int64 *)(qword_140E2EFC0 + 8 * SizeOfBitMap);
  v10 = MiHugePfnPartition(v9);
  if ( v11 )
  {
    v12 = v10;
    while ( 1 )
    {
      v40 = MiRestrictRangeToNode(v5, (ULONG_PTR)v8);
      v13 = v40 >> 18;
      v14 = v40;
      MiPageToNode(v5);
      if ( !(v40 >> 18) )
      {
        goto LABEL_24;
      }
      do
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v15) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
        }
        MiLockHugePfnInternal((__int64)v9, 0);
        MiUpdateHugePageCounts(v12, v4, 1uLL, 0);
        v17 = *v9;
        if ( (*v9 & 8) == 0 )
        {
          goto LABEL_18;
        }
        EntireHugePfnGood = MiMakeEntireHugePfnGood(v4);
        v19 = P;
        v20 = 0;
        v21 = EntireHugePfnGood;
        if ( !P )
        {
          goto LABEL_17;
        }
        v22 = EntireHugePfnGood[3] & 0x3FFFFFLL;
        while ( v22 < (v19[3] & 0x3FFFFFuLL) )
        {
          v23 = (_QWORD *)*v19;
          if ( !*v19 )
          {
            v20 = 0;
            goto LABEL_17;
          }
LABEL_15:
          v19 = v23;
        }
        v23 = (_QWORD *)v19[1];
        if ( v23 )
        {
          goto LABEL_15;
        }
        v20 = 1;
LABEL_17:
        RtlAvlInsertNodeEx((__int64 *)&P, (unsigned __int64)v19, v20, v21);
        v17 = *v9;
LABEL_18:
        *v9 = v17 & 0xFFFFFFFFFFFF800FuLL | 0x4010;
        v15 = qword_140E2EFC8;
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8 + 4
                                                      * (((((__int64)v9 - qword_140E2EFC0) >> 3) & 0x3FFFFFuLL) >> 5)),
          ~(1 << (((__int64)v9 - qword_140E2EFC0) >> 3)));
        if ( CurrentIrql != 17 )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v15) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
          }
          __writecr8(CurrentIrql);
        }
        ++v9;
        v4 = (v4 + 1) ^ (v4 ^ (v4 + 1)) & 0xFFC00000;
        --v13;
      }
      while ( v13 );
      v14 = v40;
      v8 = PoolMm;
LABEL_24:
      if ( v44 )
      {
        MiFlushCacheRange(v5, v14);
      }
      MiMarkHugeRangeIoPfnDeleted(v5, v14);
      v5 += v14;
      v8 = (_QWORD *)((char *)v8 - v14);
      PoolMm = v8;
      if ( !v8 )
      {
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v7 = (unsigned __int64)v43;
        v6 = v44;
        break;
      }
    }
  }
  v24 = 0LL;
  v25 = v7 >> 18;
  v26 = (_QWORD *)(qword_140E2EFC0 + 8 * SizeOfBitMap);
  v27 = ExAcquireSpinLockExclusive(&dword_140E2F000);
  MiClearMirrorBitmaps(1, SizeOfBitMap, v25);
  for ( i = 0LL; i < v25; ++i )
  {
    MiLockHugePfnInternal((__int64)v26, 0);
    *v26 = 0LL;
    RtlClearBitsEx((__int64)&qword_140E2EFB0, SizeOfBitMap + i, 1uLL);
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8 + 4 * (((((__int64)v26 - qword_140E2EFC0) >> 3) & 0x3FFFFFuLL) >> 5)),
      ~(1 << (((__int64)v26 - qword_140E2EFC0) >> 3)));
    ++v26;
  }
  if ( v27 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2F000);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2F000, v27);
  }
  while ( 1 )
  {
    v38 = P;
    if ( !P )
    {
      break;
    }
    RtlAvlRemoveNode((__int64 *)&P, (__int64)P);
    if ( !v6 )
    {
      v29 = *((_QWORD *)v38 + 4);
      v30 = 0LL;
      BitMapHeader.Buffer = (unsigned __int64 *)v29;
      BitMapHeader.SizeOfBitMap = 0x40000LL;
      while ( 1 )
      {
        SetBitsAndClear = RtlFindSetBitsAndClearEx(&BitMapHeader, 1uLL, v30);
        v32 = SetBitsAndClear;
        if ( SetBitsAndClear == -1LL )
        {
          break;
        }
        ++v24;
        v33 = 48 * (SetBitsAndClear + ((unsigned __int64)(*((_DWORD *)v38 + 6) & 0x3FFFFF) << 18)) - 0x220000000000LL;
        v34 = _bittest64((const signed __int64 *)(v29 + 0x8000), SetBitsAndClear);
        PoolMm = ExAllocatePoolMm(
                   64LL,
                   32LL,
                   1816291661LL,
                   KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
        v36 = KeGetCurrentIrql();
        if ( v36 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v35) = 2;
          KiRaiseIrqlProcessIrqlFlags(v36, v35);
        }
        LODWORD(v43) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((unsigned int *)&v43);
          }
          while ( *(__int64 *)(v33 + 24) < 0 );
        }
        if ( v34 )
        {
          *(_DWORD *)(v33 + 32) |= 0x80000000;
        }
        MiSetPfnRemovalRequested(v33, 1, PoolMm);
        _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v36 < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v37) = v36;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v37);
          }
          __writecr8(v36);
        }
        v30 = v32;
      }
      v6 = v44;
    }
    ExFreePoolWithTag(*((PVOID *)v38 + 4), 0);
    ExFreePoolWithTag(v38, 0);
  }
  return v24;
}
