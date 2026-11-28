/*
 * XREFs of WPP_RECORDER_SF_DD @ 0x1C0001508
 * Callers:
 *     PciStallForPowerChange @ 0x1C0001D00 (PciStallForPowerChange.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003720 (PciRestoreDeviceRegisters.c)
 *     PciConnectDevice @ 0x1C0004280 (PciConnectDevice.c)
 *     PciProbeForRequirements @ 0x1C0004420 (PciProbeForRequirements.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     ExpressPortObffDisable @ 0x1C0004614 (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x1C0004830 (ExpressPortObffEnable.c)
 *     PciReconnectDevice @ 0x1C0010180 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C001023C (PciResetBridge.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0011870 (PciSetHardwarePowerStateLogError.c)
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 *     ExpressInitializeLtrValue @ 0x1C002D3B8 (ExpressInitializeLtrValue.c)
 *     PciScanBusCompletion @ 0x1C002EF60 (PciScanBusCompletion.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C002F270 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciDevice_DeviceEnumerated @ 0x1C002F7F0 (PciDevice_DeviceEnumerated.c)
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 *     PciFixupBridgeBusNumbers @ 0x1C00349E4 (PciFixupBridgeBusNumbers.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_DD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, (__int64 *)va, 4LL, va1, 4LL, 0LL);
}
