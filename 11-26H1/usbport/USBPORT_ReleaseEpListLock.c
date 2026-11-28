/*
 * XREFs of USBPORT_ReleaseEpListLock @ 0x180012990
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x18000C718 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_Core_LockInsertPriorityTransfer @ 0x1800128E8 (USBPORT_Core_LockInsertPriorityTransfer.c)
 *     USBPORT_Core_TimeoutAllTransfers @ 0x180013B30 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x18001D2FC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18001D760 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_FlushController @ 0x18001D930 (USBPORT_Core_FlushController.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18001ED60 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x180025368 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ReleaseEpListLock(__int64 a1, KIRQL a2)
{
  ULONG_PTR v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v2 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4608), a2);
}
