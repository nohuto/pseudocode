/*
 * XREFs of UsbDevice_CompleteResetIrp @ 0x140012170
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 */

void __fastcall UsbDevice_CompleteResetIrp(__int64 a1)
{
  KIRQL v2; // al
  int v3; // edx
  _IRP *v4; // rdi

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL));
  if ( *(_BYTE *)(a1 + 416) == 1 && !*(_BYTE *)(a1 + 415) )
    *(_BYTE *)(a1 + 415) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v2);
  v4 = *(_IRP **)(a1 + 400);
  *(_QWORD *)(a1 + 400) = 0LL;
  v4->IoStatus.Status = 0;
  v4->IoStatus.Information = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v3) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      5,
      36,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      (char)v4);
  }
  IofCompleteRequest(v4, 0);
}
