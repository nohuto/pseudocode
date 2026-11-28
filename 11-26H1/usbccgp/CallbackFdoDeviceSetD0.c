/*
 * XREFs of CallbackFdoDeviceSetD0 @ 0x140006CC0
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     AllocateWorkerIfNeeded @ 0x140006D6C (AllocateWorkerIfNeeded.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140006DD0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 */

void __fastcall CallbackFdoDeviceSetD0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64) + 8LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 1376LL),
      4,
      3,
      36,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL));
  if ( (int)AllocateWorkerIfNeeded(v1, UnblockWorkBlockedOnPendingParentD0) < 0 )
    UnblockWorkBlockedOnPendingParentD0((PVOID)v1);
  UsbcReleaseRemoveLock(v1, (__int64)gSetD0Tag);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v1 + 200), gSetD0Tag, 0x20u);
}
