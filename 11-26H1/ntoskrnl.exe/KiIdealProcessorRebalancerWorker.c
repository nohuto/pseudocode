/*
 * XREFs of ?KiIdealProcessorRebalancerWorker@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall KiIdealProcessorRebalancerWorker(void *a1)
{
  KIRQL v1; // al
  char v2; // bl

  while ( 1 )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_140E16568);
    v2 = byte_140E16571;
    byte_140E16571 = 0;
    if ( !v2 )
    {
      break;
    }
    KeReleaseSpinLock(&qword_140E16568, v1);
    if ( (v2 & 1) != 0 )
    {
      KiUpdateProcessConcurrencyCounts();
    }
  }
  byte_140E16570 = 0;
  KeReleaseSpinLock(&qword_140E16568, v1);
}
