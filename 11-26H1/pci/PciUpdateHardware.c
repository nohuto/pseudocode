/*
 * XREFs of PciUpdateHardware @ 0x140004DA0
 * Callers:
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 *     PciAssignSlotResources @ 0x140086860 (PciAssignSlotResources.c)
 * Callees:
 *     PciReconnectDevice @ 0x140003E1C (PciReconnectDevice.c)
 *     PciConnectDevice @ 0x14000456C (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x140004ECC (PciRestoreDeviceRegisters.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_DDd @ 0x140019858 (WPP_RECORDER_SF_DDd.c)
 *     ExpressRestoreTphRequesterCapability @ 0x14002076C (ExpressRestoreTphRequesterCapability.c)
 *     PciResetBridge @ 0x14002AD34 (PciResetBridge.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // edi
  __int64 result; // rax
  char v6; // al
  __int64 v7; // rcx
  int v8; // edx

  PciDisconnectDevice();
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1752) + 16LL))(a1, a1 + 240);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v8 = *(_DWORD *)(a1 + 36) & 0x1F;
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_DDd(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        v8,
        6,
        10,
        (__int64)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
        *(_BYTE *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7,
        v4);
    }
  }
  else
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1352);
    v4 = result;
    if ( (int)result < 0 )
      return result;
    v6 = *(_BYTE *)(a1 + 52);
    if ( (v6 == 1 || v6 == 2) && _bittest64((const signed __int64 *)(a1 + 1744), 0x22u) )
      PciResetBridge(a1);
  }
  if ( a2 )
    PciReconnectDevice(a1);
  else
    PciConnectDevice(a1);
  v7 = *(_QWORD *)(a1 + 216);
  if ( v7 )
  {
    if ( *(_WORD *)(v7 + 2522) )
      ExpressRestoreTphRequesterCapability();
  }
  return (unsigned int)v4;
}
