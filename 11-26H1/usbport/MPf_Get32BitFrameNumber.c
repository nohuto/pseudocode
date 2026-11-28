/*
 * XREFs of MPf_Get32BitFrameNumber @ 0x180011EB0
 * Callers:
 *     USBPORT_InitializeIsoTransfer @ 0x18000FF00 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_IsochTransfer @ 0x1800107B0 (USBPORT_IsochTransfer.c)
 *     USBPORT_ProcessNeoStateChangeList @ 0x1800118D0 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORTBUSIF_UsbdBusQueryBusTime @ 0x180011D80 (USBPORTBUSIF_UsbdBusQueryBusTime.c)
 *     USBPORT_SetEp_PAUSE @ 0x1800143C8 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x180023684 (USBPORT_SetEp_REMOVE.c)
 *     USBPORT_Core_iEndpointPaused @ 0x180026070 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_UserClearRootPortFeature @ 0x18003BE18 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x18003C35C (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetCurrentFrame @ 0x18003C700 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x180041624 (USBPORT_UserGetBusStatistics0.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_Get32BitFrameNumber(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // bp
  KIRQL v4; // dl
  KSPIN_LOCK *v5; // rcx
  unsigned int v6; // ebx

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 1096) + 232LL) )
    return 0LL;
  v2 = (KSPIN_LOCK *)(a1 + 4696);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
  v5 = (KSPIN_LOCK *)(a1 + 2336);
  if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
  {
    v6 = -1;
    KeReleaseSpinLock(v5, v4);
  }
  else
  {
    KeReleaseSpinLock(v5, v4);
    if ( (*(_DWORD *)(a1 + 1676) & 0x46) != 0 )
      v6 = -1;
    else
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 232LL))(*(_QWORD *)(a1 + 1088));
  }
  KeReleaseSpinLock(v2, v3);
  return v6;
}
