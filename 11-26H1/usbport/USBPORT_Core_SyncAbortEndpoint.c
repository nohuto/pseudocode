/*
 * XREFs of USBPORT_Core_SyncAbortEndpoint @ 0x18001E1F4
 * Callers:
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18000AE10 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_AbortAllTransfers @ 0x18000D2C4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_Core_FlushController @ 0x18001D930 (USBPORT_Core_FlushController.c)
 * Callees:
 *     USBPORT_AxQueueAbortRequest @ 0x180001194 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x18001D020 (USBPORT_ReferenceEndpoint.c)
 */

void __fastcall USBPORT_Core_SyncAbortEndpoint(_QWORD *Object, __int64 a2)
{
  struct _KEVENT Objecta; // [rsp+30h] [rbp-28h] BYREF
  _LIST_ENTRY **v5; // [rsp+60h] [rbp+8h] BYREF

  memset(&Objecta, 0, sizeof(Objecta));
  v5 = 0LL;
  if ( (*(_DWORD *)(Object[8] + 1324LL) & 1) != 0 )
  {
    KeInitializeEvent(&Objecta, NotificationEvent, 0);
    if ( (int)USBPORT_ReferenceEndpoint((__int64)Object, a2, &v5, (__int64)&Objecta, 1346457669) >= 0 )
    {
      if ( USBPORT_AxQueueAbortRequest(Object, a2, 0, 0, 0LL, (__int64)&Objecta) )
        KeWaitForSingleObject(&Objecta, Suspended, 0, 0, 0LL);
      USBPORT_DereferenceEndpoint((__int64)Object, v5);
    }
  }
}
