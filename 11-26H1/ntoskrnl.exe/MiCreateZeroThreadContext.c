/*
 * XREFs of MiCreateZeroThreadContext
 * Callers:
 *     MiStartZeroEngineThreads
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     MiCreateUltraThreadContext
 *     MiGetClosestNodeWithProcessors
 *     MiInitializePageColorBase
 *     MiSetZeroThreadState
 */

char *__fastcall MiCreateZeroThreadContext(__int64 a1)
{
  int ClosestNodeWithProcessors; // ebx
  char *PoolMm; // rsi
  char *result; // rax
  __int64 i; // rbp
  __int64 v6; // rdi
  __int64 v7; // r9

  ClosestNodeWithProcessors = MiGetClosestNodeWithProcessors(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 56LL));
  PoolMm = (char *)ExAllocatePoolMm(64LL, 448LL, 1952082253LL, ClosestNodeWithProcessors | 0x80000000);
  if ( !PoolMm )
  {
    return 0LL;
  }
  for ( i = 0LL; i != 4; ++i )
  {
    v6 = 16 * i;
    *(_DWORD *)&PoolMm[4 * i + 336] = __rdtsc() >> 4;
    MiInitializePageColorBase(0LL, 3, ClosestNodeWithProcessors + 1, (__int64)&PoolMm[16 * i + 352]);
    v7 = (__int64)&PoolMm[4 * i + 336];
    *(_QWORD *)&PoolMm[v6 + 352] = v7;
  }
  if ( !(unsigned int)MiCreateUltraThreadContext((__int64)(PoolMm + 192), (__int64)(PoolMm + 352), 14, 8LL) )
  {
    ExFreePoolWithTag(PoolMm, 0);
    return 0LL;
  }
  KeInitializeEvent((PRKEVENT)(PoolMm + 136), SynchronizationEvent, 0);
  MiSetZeroThreadState((__int64)PoolMm, 2u);
  result = PoolMm;
  *((_QWORD *)PoolMm + 10) = a1;
  return result;
}
