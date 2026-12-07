/*
 * XREFs of PnpUnmapActivatingDeviceNodeToThread
 * Callers:
 *     PnpPoFxActivateDevice
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlDeleteElementGenericTableAvl
 */

void __fastcall PnpUnmapActivatingDeviceNodeToThread(__int64 a1)
{
  KIRQL v1; // bl
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  Buffer[1] = a1;
  Buffer[0] = 0LL;
  v1 = KeAcquireSpinLockRaiseToDpc(&PnpDeviceActivationTableSpinLock);
  RtlDeleteElementGenericTableAvl(&PnpDeviceActivationTable, Buffer);
  KeReleaseSpinLock(&PnpDeviceActivationTableSpinLock, v1);
}
