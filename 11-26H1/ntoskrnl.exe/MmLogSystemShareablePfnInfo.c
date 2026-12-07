/*
 * XREFs of MmLogSystemShareablePfnInfo
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     EtwLogPfnInfoRundown
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiGetAggregateWorkingSetSize
 *     MiGetAnyMultiplexedVm
 *     MiGetWorkingSetInfoEx
 *     MmGetCurrentProcessorColor
 */

void __fastcall MmLogSystemShareablePfnInfo(int a1, int a2)
{
  _QWORD *PoolMm; // rdi
  unsigned __int64 v5; // r14
  __int64 v6; // rbp
  char *AnyMultiplexedVm; // rax
  unsigned __int64 AggregateWorkingSetSize; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rbx
  int i; // esi
  __int64 v12; // rcx
  char *v13; // r15
  int CurrentProcessorColor; // eax
  int WorkingSetInfo; // eax
  __int64 v16; // rcx

  PoolMm = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(0);
  AggregateWorkingSetSize = MiGetAggregateWorkingSetSize((__int64)AnyMultiplexedVm);
  if ( AggregateWorkingSetSize <= v9 )
  {
    v10 = 64LL;
  }
  else
  {
    v10 = AggregateWorkingSetSize - v9 + 64;
  }
  for ( i = 1; i <= 4; ++i )
  {
    v13 = MiGetAnyMultiplexedVm(i);
    if ( v5 >= v10 )
    {
      memset_0(PoolMm, 0, v6);
    }
    else
    {
      if ( PoolMm )
      {
        ExFreePoolWithTag(PoolMm, 0);
      }
      v6 = (32 * v10) | 0x10;
      CurrentProcessorColor = MmGetCurrentProcessorColor(v12);
      PoolMm = ExAllocatePoolMm(64LL, v6, 1299674181LL, CurrentProcessorColor | 0x80000000);
      if ( !PoolMm )
      {
        return;
      }
      v5 = v10;
    }
    WorkingSetInfo = MiGetWorkingSetInfoEx((__int64)v13, 0, PoolMm, v6);
    v16 = PoolMm[1];
    if ( WorkingSetInfo >= 0 )
    {
      if ( v16 )
      {
        EtwLogPfnInfoRundown(0LL, a1, a2, PoolMm);
      }
    }
    else
    {
      v10 = v16 + 64;
    }
  }
  ExFreePoolWithTag(PoolMm, 0);
}
