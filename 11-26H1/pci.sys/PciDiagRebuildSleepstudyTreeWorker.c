/*
 * XREFs of PciDiagRebuildSleepstudyTreeWorker
 * Callers:
 *     <none>
 * Callees:
 *     PciDiagRegisterDeviceBlocker
 *     PciDiagUnregisterDeviceBlocker
 *     PciNextBusInSegment
 */

__int64 PciDiagRebuildSleepstudyTreeWorker()
{
  _QWORD *i; // rbx
  __int64 result; // rax
  __int64 j; // rsi
  __int64 k; // rdi

  do
  {
    _InterlockedExchange(&PcipSleepstudyRebuildWorkerStatus, 0x80000000);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
    {
      for ( j = i[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
      {
        KeWaitForSingleObject((PVOID)(j + 200), Executive, 0, 0, 0LL);
        for ( k = *(_QWORD *)(j + 184); k; k = *(_QWORD *)(k + 152) )
        {
          if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(k + 176), (PVOID)0x73736570, File, 1u, 0x20u) >= 0 )
          {
            PciDiagUnregisterDeviceBlocker(k);
            PciDiagRegisterDeviceBlocker(k);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(k + 176), (PVOID)0x73736570, 0x20u);
          }
        }
        KeSetEvent((PRKEVENT)(j + 200), 0, 0);
      }
    }
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    result = (unsigned int)_InterlockedCompareExchange(&PcipSleepstudyRebuildWorkerStatus, 0, 0x80000000);
  }
  while ( (_DWORD)result != 0x80000000 );
  return result;
}
