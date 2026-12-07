/*
 * XREFs of PciUpdateHardware
 * Callers:
 *     PciAssignSlotResources
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressRestoreTphRequesterCapability
 *     PciConnectDevice
 *     PciDisconnectDevice
 *     PciReconnectDevice
 *     PciResetBridge
 *     PciRestoreDeviceRegisters
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // edi
  __int64 result; // rax
  char v6; // al
  __int64 v7; // rcx

  PciDisconnectDevice(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1752) + 16LL))(a1, a1 + 240);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDd(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        6u,
        0xAu,
        (LPGUID)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
        *(_DWORD *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7,
        v4);
    }
  }
  else
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1352);
    v4 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = *(_BYTE *)(a1 + 52);
    if ( (v6 == 1 || v6 == 2) && _bittest64((const signed __int64 *)(a1 + 1744), 0x22u) )
    {
      PciResetBridge(a1);
    }
  }
  if ( a2 )
  {
    PciReconnectDevice(a1);
  }
  else
  {
    PciConnectDevice(a1);
  }
  v7 = *(_QWORD *)(a1 + 216);
  if ( v7 )
  {
    if ( *(_WORD *)(v7 + 2522) )
    {
      ExpressRestoreTphRequesterCapability(v7);
    }
  }
  return (unsigned int)v4;
}
