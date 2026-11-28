/*
 * XREFs of HidpFlushReportQueue @ 0x1C000F2D0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     DequeueInterruptReport @ 0x1C000F024 (DequeueInterruptReport.c)
 */

void __fastcall HidpFlushReportQueue(__int64 a1)
{
  KIRQL v2; // si
  _QWORD **v3; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 64));
  while ( 1 )
  {
    v3 = DequeueInterruptReport(a1, -1);
    if ( !v3 )
      break;
    ExFreePoolWithTag(v3, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 64), v2);
}
