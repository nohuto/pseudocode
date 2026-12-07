/*
 * XREFs of MmFreeIndependentPages
 * Callers:
 *     ExDeletePoolTagTable
 *     HvlDeleteProcessor
 *     HvlpInitializeHvCrashdump
 *     HvlStartBootLogicalProcessors
 *     HvpFreeBin
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpReleaseResources
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     KeAllocateProcessorProfileStructures
 *     KiFreeProcessorStacks
 *     KiFreeProcessorStateInitializationParameters
 *     MmAllocateIsrStack
 *     MmFreeIsrStack
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiDecreaseUsedPtesInPfn
 *     MiIsPfnFromChargedSlabAllocation
 *     MiLockAndDecrementShareCount
 *     MiPfnShareCountIsZero
 *     MiReleasePtes
 *     MiReturnCommit
 *     MiReturnResident
 */

unsigned __int64 __fastcall MmFreeIndependentPages(__int64 a1, unsigned __int64 a2)
{
  _BOOL8 v2; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // r13
  _QWORD *v6; // rsi
  unsigned __int8 CurrentIrql; // r14
  __int64 v8; // r15
  unsigned __int64 v9; // rbp
  __int64 v10; // rdi
  __int64 v11; // rcx
  ULONG_PTR v12; // rdi
  int IsPfnFromChargedSlabAllocation; // ebx
  ULONG_PTR v14; // r9
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int8 v18; // cl
  __int64 v19; // rdx
  unsigned __int64 result; // rax
  unsigned int v21; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+10h]
  _QWORD *v23; // [rsp+C0h] [rbp+18h]
  _QWORD *v24; // [rsp+C8h] [rbp+20h]

  v2 = (a2 & 0xFFF) != 0;
  v3 = a2 >> 12;
  v4 = v3 + v2;
  v5 = v3 + v2;
  v6 = (_QWORD *)((((a1 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v22 = 0LL;
  v24 = v6;
  v23 = &v6[v3 + v2];
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
  }
  v8 = 0LL;
  v9 = v4;
  do
  {
    v10 = 48 * (*(_QWORD *)(48 * ((*v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL);
    v11 = 48 * ((*v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    *v6 = 0LL;
    v12 = v10 - 0x220000000000LL;
    IsPfnFromChargedSlabAllocation = MiIsPfnFromChargedSlabAllocation(v11);
    v15 = MiLockAndDecrementShareCount(v14, 3);
    if ( IsPfnFromChargedSlabAllocation )
    {
      --v5;
      --v9;
    }
    else if ( v15 == 3 )
    {
      ++v8;
    }
    v21 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v21);
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
    if ( (*(_BYTE *)(v12 + 34) & 7) != 6 )
    {
      MiBadShareCount(v12);
    }
    v16 = (*(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
    *(_QWORD *)(v12 + 24) = v16 ^ (v16 ^ *(_QWORD *)(v12 + 24)) & 0xC000000000000000uLL;
    if ( !v16 )
    {
      MiPfnShareCountIsZero(v12, 0LL);
    }
    MiDecreaseUsedPtesInPfn(v12, 1uLL);
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (++v22 & 0x3F) == 0 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
      }
      __writecr8(CurrentIrql);
      v18 = KeGetCurrentIrql();
      if ( v18 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = 2;
        KiRaiseIrqlProcessIrqlFlags(v18, v17);
      }
    }
    ++v6;
    v19 = 0xFFFFFFFFFFLL;
  }
  while ( v6 < v23 );
  if ( KiIrqlFlags )
  {
    LOBYTE(v19) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
  }
  __writecr8(CurrentIrql);
  MiReleasePtes((__int64)&qword_140E369E8, (unsigned __int64)v24, v4);
  result = qword_140E3DC18;
  if ( qword_140E3DC18 )
  {
    MiReturnCommit((__int64)&MiSystemPartition, v9 - v8, 0);
    result = MiReturnResident((__int64)&MiSystemPartition, v5);
    _InterlockedAdd64(&qword_140E36A50, -(__int64)v9);
  }
  return result;
}
