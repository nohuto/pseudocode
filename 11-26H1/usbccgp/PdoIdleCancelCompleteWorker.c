/*
 * XREFs of PdoIdleCancelCompleteWorker @ 0x140005990
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 */

void __fastcall PdoIdleCancelCompleteWorker(__int64 a1, _QWORD *a2)
{
  _IRP *v3; // rdi

  v3 = (_IRP *)a2[2];
  WaitForSignal((PVOID)(*a2 + 200LL));
  v3->IoStatus.Status = -1073741536;
  IofCompleteRequest(v3, 0);
  ExFreePoolWithTag(a2, 0x43627355u);
  UsbcReleaseRemoveLock(a1, v3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v3, 0x20u);
}
