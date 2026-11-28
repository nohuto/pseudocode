/*
 * XREFs of PciUpdateHardware @ 0x1C00041B0
 * Callers:
 *     PciDeviceCallCritical @ 0x1C0001924 (PciDeviceCallCritical.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 *     PciAssignSlotResources @ 0x1C004B890 (PciAssignSlotResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0001408 (WPP_RECORDER_SF_DDL.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003720 (PciRestoreDeviceRegisters.c)
 *     PciConnectDevice @ 0x1C0004280 (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciReconnectDevice @ 0x1C0010180 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C001023C (PciResetBridge.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C0017C18 (ExpressRestoreTphRequesterCapability.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // rcx

  PciDisconnectDevice();
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1448) + 16LL))(a1, a1 + 160);
  v5 = v4;
  if ( v4 < 0 )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      2u,
      6u,
      0xAu,
      (__int64)&WPP_0d77df66ebb32cc93409f3f114902e5a_Traceguids,
      *(_DWORD *)(a1 + 28) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
      v4);
  }
  else
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1008);
    v5 = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && (*(_QWORD *)(a1 + 1440) & 0x400000000LL) != 0 )
      PciResetBridge(a1);
  }
  if ( a2 )
    PciReconnectDevice(a1);
  else
    PciConnectDevice(a1);
  v7 = *(_QWORD *)(a1 + 136);
  if ( v7 )
  {
    if ( *(_WORD *)(v7 + 1524) )
      ExpressRestoreTphRequesterCapability();
  }
  return v5;
}
