/*
 * XREFs of HidpPdoDeviceResetNotificationCancelRoutine @ 0x18000AC60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000C844 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 */

void __fastcall HidpPdoDeviceResetNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  int v9; // edx
  int v10; // r8d

  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(v4 + 96);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 1928));
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 1928), v6);
  a2->IoStatus.Status = -1073741536;
  LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqqd(
      WPP_GLOBAL_Control->AttachedDevice,
      v9,
      v10,
      *(_QWORD *)(v5 + 704),
      4,
      10,
      13,
      (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      (char)a2,
      32);
  }
  IofCompleteRequest(a2, 0);
}
