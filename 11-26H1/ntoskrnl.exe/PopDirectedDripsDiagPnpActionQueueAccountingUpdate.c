/*
 * XREFs of PopDirectedDripsDiagPnpActionQueueAccountingUpdate
 * Callers:
 *     PopDirectedDripsHandleResiliencyNotification
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe
 */

void __fastcall PopDirectedDripsDiagPnpActionQueueAccountingUpdate(__int64 a1, char a2)
{
  __int64 v3; // rcx
  KIRQL v4; // r11

  v4 = KeAcquireSpinLockRaiseToDpc(&qword_140F0BD90);
  if ( byte_140F0BE18 != a2 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(v3, a2);
  }
  KeReleaseSpinLock(&qword_140F0BD90, v4);
}
