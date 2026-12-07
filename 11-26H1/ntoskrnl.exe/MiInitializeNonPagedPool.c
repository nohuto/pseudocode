/*
 * XREFs of MiInitializeNonPagedPool
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAddExpansionNonPagedPool
 *     MiBuildDynamicRegion
 *     MiConvertActiveLargePageToSmall
 *     MiGetAnyMultiplexedVm
 *     MiInitializeDynamicRegion
 *     MiInitializeNonPagedPoolThresholds
 *     MiInitializeSystemWorkingSetList
 *     MiVaToPfnEx
 */

__int64 MiInitializeNonPagedPool()
{
  char *AnyMultiplexedVm; // rax
  unsigned __int64 v1; // rax
  __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 i; // rbx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 result; // rax

  AnyMultiplexedVm = MiGetAnyMultiplexedVm(6);
  if ( (int)MiInitializeSystemWorkingSetList(&MiSystemPartition, (__int64)AnyMultiplexedVm, 7, 0LL) < 0 )
  {
    return 0LL;
  }
  v1 = qword_140E37F58;
  v2 = qword_140E37F50;
  if ( (unsigned __int64)qword_140E37F58 > 0x100000000000LL )
  {
    v1 = 0x100000000000LL;
  }
  qword_140E369D8 = v1 >> 12;
  v3 = ((v1 >> 21) / (unsigned __int16)KeNumberNodes) << 21;
  for ( i = 0LL; (unsigned int)i < (unsigned __int16)KeNumberNodes; i = (unsigned int)(i + 1) )
  {
    v5 = qword_140E2DA78;
    v6 = 384 * i;
    v7 = v2;
    *(_QWORD *)(v6 + qword_140E2DA78 + 104) = v2;
    v2 += v3;
    *(_QWORD *)(v6 + v5 + 112) = v2;
    if ( !(unsigned int)MiBuildDynamicRegion((__int64 *)(384 * i + qword_140E2DA78), v7, v3) )
    {
      return 0LL;
    }
  }
  v8 = qword_140E38018;
  if ( (unsigned __int64)qword_140E38018 > 0x100000000000LL )
  {
    v8 = 0x100000000000LL;
  }
  if ( !(unsigned int)MiInitializeDynamicRegion(14, qword_140E38010, v8) )
  {
    return 0LL;
  }
  v9 = qword_140E2DAD0;
  v10 = MI_IS_PHYSICAL_ADDRESS(qword_140E2DAD0 - 1);
  if ( v10 )
  {
    v11 = MiPageSizes[2 - v10];
    v12 = v9 & ((v11 << 12) - 1);
    if ( v12 )
    {
      v13 = MiVaToPfnEx(v9);
      MiConvertActiveLargePageToSmall(48 * (v13 & -v11) - 0x220000000000LL, 0);
      MiAddExpansionNonPagedPool(v13, (unsigned __int64)((v11 << 12) - v12) >> 12);
    }
  }
  MiInitializeNonPagedPoolThresholds(0);
  stru_140E2CB30.Parameter = 0LL;
  qword_140E2CB08 = (__int64)&MiNoStealNonPagedPoolLog;
  result = 1LL;
  stru_140E2CB30.List.Flink = 0LL;
  stru_140E2CB30.WorkerRoutine = (void (__fastcall *)(void *))MiLogNonStealNonPagedPoolWorker;
  return result;
}
