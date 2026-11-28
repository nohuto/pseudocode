/*
 * XREFs of HidpCancelReadIrp @ 0x1C0007530
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     GetDeviceRecorderLog @ 0x1C00060A0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 */

void __fastcall HidpCancelReadIrp(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  KSPIN_LOCK *FsContext; // rdi
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  int DeviceRecorderLog; // eax
  int v10; // r9d

  v2 = *(_QWORD *)(a1 + 64);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      10,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
  v4 = *(_QWORD *)(*(_QWORD *)(v2 + 96) + 112LL) + 312LL * *(unsigned int *)(v2 + 44);
  FsContext = (KSPIN_LOCK *)a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext;
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v6 = KeAcquireSpinLockRaiseToDpc(FsContext + 8);
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  Blink = a2->Tail.Overlay.ListEntry.Blink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6 || (void **)Blink->Flink != &a2->Tail.CompletionKey + 6 )
    __fastfail(3u);
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  KeReleaseSpinLock(FsContext + 8, v6);
  a2->IoStatus.Status = -1073741536;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    DeviceRecorderLog = GetDeviceRecorderLog(v2);
    WPP_RECORDER_SF_qd(
      DeviceRecorderLog,
      5,
      5,
      v10,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids,
      (char)a2,
      32);
  }
  IofCompleteRequest(a2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      12,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
}
