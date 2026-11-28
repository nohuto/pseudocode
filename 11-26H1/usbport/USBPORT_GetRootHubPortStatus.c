/*
 * XREFs of USBPORT_GetRootHubPortStatus @ 0x1800082D8
 * Callers:
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x18000801C (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_RootHub_ClassCommand @ 0x1800146A0 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_FdoDevicePowerState @ 0x1800366C0 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180038A58 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_HardResetRootPdo @ 0x18003A650 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_UserClearRootPortFeature @ 0x18003BE18 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x18003C35C (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x1800409C8 (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x180041C34 (USBPORT_UserRawResetPort.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_GetRootHubPortStatus(__int64 a1, unsigned __int16 a2, int *a3)
{
  KSPIN_LOCK *v3; // r15
  __int64 v4; // rsi
  unsigned int v7; // r14d
  unsigned __int16 v8; // bp
  KIRQL v9; // r12
  int v11; // ecx

  v3 = (KSPIN_LOCK *)(a1 + 4704);
  v4 = a2;
  v7 = 0;
  v8 = a2 - 1;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4704));
  if ( *(_BYTE *)(a1 + 6004) )
  {
    if ( v8 > 0xFu )
      v11 = 256;
    else
      v11 = *(_DWORD *)(a1 + 4 * v4 + 6004);
    *a3 = v11;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)(a1 + 1096) + 320LL))(
           *(_QWORD *)(a1 + 1088),
           (unsigned __int16)v4,
           a3);
    if ( v8 <= 0xFu )
      *a3 |= *(_DWORD *)(a1 + 4 * v4 + 6004);
  }
  KeReleaseSpinLock(v3, v9);
  return v7;
}
