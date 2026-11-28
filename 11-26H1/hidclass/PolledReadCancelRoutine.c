/*
 * XREFs of PolledReadCancelRoutine @ 0x180024E90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x180001E2C (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 */

void __fastcall PolledReadCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rsi
  KIRQL v7; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  char v10; // r8
  char v11; // dl

  v2 = *(_QWORD *)(a1 + 64);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD **)(v2 + 96);
  v5 = 424LL * *(unsigned int *)(v2 + 44);
  v6 = v4[23];
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + v6 + 232));
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + v6 + 16));
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + v6 + 232), v7);
  a2->IoStatus.Status = -1073741536;
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    v10 = 0;
  if ( v11 || v10 )
    WPP_RECORDER_AND_TRACE_SF_qqd(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v11,
      v10,
      v4[88],
      5u,
      5u,
      0xCu,
      (__int64)&WPP_c51b90a246f13983ca6b2f698eaa9bea_Traceguids,
      v4[4],
      a2,
      -1073741536);
  IofCompleteRequest(a2, 0);
}
