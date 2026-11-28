/*
 * XREFs of PciDiagRebuildSleepstudyTreeWorker @ 0x14009A830
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     PciDiagRegisterDeviceBlocker @ 0x140014130 (PciDiagRegisterDeviceBlocker.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x140016360 (PciDiagUnregisterDeviceBlocker.c)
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
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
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
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
    KeLeaveCriticalRegion();
    result = (unsigned int)_InterlockedCompareExchange(&PcipSleepstudyRebuildWorkerStatus, 0, 0x80000000);
  }
  while ( (_DWORD)result != 0x80000000 );
  return result;
}
