/*
 * XREFs of USBPORT_DereferenceEndpoint @ 0x18001C734
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x180008C60 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1800153F0 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x18001C0B0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18001E1F4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_RundownHostController @ 0x18001F200 (USBPORT_RundownHostController.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x180020480 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_AbortPipe @ 0x180027CF0 (USBPORT_AbortPipe.c)
 *     USBPORT_CloseEndpointRefList @ 0x1800283CC (USBPORT_CloseEndpointRefList.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x18002F180 (USBPORT_FreeBandwidthUSB20.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x18003A488 (USBPORT_Ev_Rh_IntrEp_Close.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_DereferenceEndpoint(__int64 a1, _LIST_ENTRY **a2)
{
  ULONG_PTR v2; // rdi
  KIRQL v5; // al
  KIRQL v6; // bp
  _DWORD *v7; // r8
  struct _KEVENT *v8; // rdi
  _LIST_ENTRY *v9; // rax
  _LIST_ENTRY *v10; // rcx
  __int64 v11; // rcx
  volatile int Lock; // eax

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  v6 = v5;
  v7 = *(_DWORD **)(a1 + 64);
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  v8 = (struct _KEVENT *)a2[3];
  if ( a2 == &v8[26].Header.WaitListHead.Blink )
  {
    Lock = v8[23].Header.Lock;
    if ( Lock )
      v8[23].Header.LockNV = Lock - 1;
  }
  else
  {
    v9 = *a2;
    if ( (_LIST_ENTRY **)(*a2)->Blink != a2 || (v10 = a2[1], (_LIST_ENTRY **)v10->Flink != a2) )
      __fastfail(3u);
    v10->Flink = v9;
    v9->Blink = v10;
    *a2 = 0LL;
    a2[1] = 0LL;
    ExFreePoolWithTag(a2, 0x70627375u);
  }
  if ( v8[21].Header.WaitListHead.Flink == &v8[21].Header.WaitListHead && !v8[23].Header.LockNV )
    KeSetEvent(v8 + 22, 0, 0);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v11 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 4608), v6);
}
