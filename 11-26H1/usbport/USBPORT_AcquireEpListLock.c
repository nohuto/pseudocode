/*
 * XREFs of USBPORT_AcquireEpListLock @ 0x18001DCB0
 * Callers:
 *     USBPORT_Core_WalkEndpointList @ 0x18000C718 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x18001D2FC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18001D760 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_Core_FlushController @ 0x18001D930 (USBPORT_Core_FlushController.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18001ED60 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x180025368 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall USBPORT_AcquireEpListLock(__int64 a1, KIRQL *a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  *a2 = result;
  return result;
}
