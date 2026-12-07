/*
 * XREFs of KeInitializeSecondaryInterruptServices
 * Callers:
 *     HalpAllocateGsivForSecondaryInterrupt
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeDpc
 *     KeInitializeEvent
 */

__int64 KeInitializeSecondaryInterruptServices()
{
  __int64 v0; // rdi
  __int64 result; // rax
  __int64 i; // rbx

  KiGlobalSecondaryIDT = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3000uLL, 'iSeK');
  v0 = KiGlobalSecondaryIDT;
  if ( !KiGlobalSecondaryIDT )
  {
    return 3221225626LL;
  }
  for ( i = 0LL; i != 256; ++i )
  {
    *(_QWORD *)(48 * i + v0) = 0LL;
    KeInitializeEvent((PRKEVENT)(48 * i + v0 + 8), SynchronizationEvent, 1u);
  }
  qword_140F16378 = (__int64)&KiSecondarySignalList;
  KiSecondarySignalList = (__int64)&KiSecondarySignalList;
  KeInitializeDpc(&KiSecondarySignalDpc, (PKDEFERRED_ROUTINE)KiProcessSecondarySignalList, 0LL);
  result = 0LL;
  KiSecondarySignalListLock = 0LL;
  KiSecondarySignalDpcRunning = 0;
  KiSecondaryInterruptServicesEnabled = 1;
  return result;
}
