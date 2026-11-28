/*
 * XREFs of PolledReadCancelRoutine @ 0x1C0011020
 * Callers:
 *     <none>
 * Callees:
 *     GetDeviceRecorderLog @ 0x1C00060A0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 */

void __fastcall PolledReadCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  KIRQL v5; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  int DeviceRecorderLog; // eax
  char v9; // dl
  int v10; // r9d
  int v11; // edx
  char v12; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 64);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD *)(*(_QWORD *)(v2 + 96) + 112LL) + 312LL * *(unsigned int *)(v2 + 44);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 192));
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  Blink = a2->Tail.Overlay.ListEntry.Blink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6 || (void **)Blink->Flink != &a2->Tail.CompletionKey + 6 )
    __fastfail(3u);
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 192), v5);
  a2->IoStatus.Status = -1073741536;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    DeviceRecorderLog = GetDeviceRecorderLog(v2);
    v12 = v9;
    LOBYTE(v11) = v10 - 9;
    WPP_RECORDER_SF_qd(
      DeviceRecorderLog,
      v11,
      v10 - 9,
      v10,
      (__int64)&WPP_a59b386fafa13ba8aa8aabaef6411935_Traceguids,
      (char)a2,
      v12);
  }
  IofCompleteRequest(a2, 0);
}
