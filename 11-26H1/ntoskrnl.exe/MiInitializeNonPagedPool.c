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
  unsigned __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rbx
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
  if ( !(unsigned int)MiInitializeDynamicRegion(14) )
  {
    return 0LL;
  }
  v8 = qword_140E2DAD0;
  v9 = MI_IS_PHYSICAL_ADDRESS(qword_140E2DAD0 - 1);
  if ( v9 )
  {
    v10 = MiPageSizes[2 - v9];
    v11 = v8 & ((v10 << 12) - 1);
    if ( v11 )
    {
      v12 = MiVaToPfnEx(v8);
      MiConvertActiveLargePageToSmall(48 * (v12 & -v10) - 0x220000000000LL, 0);
      MiAddExpansionNonPagedPool(v12, (unsigned __int64)((v10 << 12) - v11) >> 12);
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
