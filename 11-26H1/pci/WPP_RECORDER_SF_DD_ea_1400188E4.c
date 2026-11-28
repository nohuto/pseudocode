/*
 * XREFs of WPP_RECORDER_SF_DD @ 0x1400188E4
 * Callers:
 *     PciReconnectDevice @ 0x140003E1C (PciReconnectDevice.c)
 *     ExpressPortObffDisable @ 0x140003F14 (ExpressPortObffDisable.c)
 *     ExpressPortObffEnable @ 0x140004340 (ExpressPortObffEnable.c)
 *     PciConnectDevice @ 0x14000456C (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x140004ECC (PciRestoreDeviceRegisters.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciStallForPowerChange @ 0x1400090A4 (PciStallForPowerChange.c)
 *     PciResetBridge @ 0x14002AD34 (PciResetBridge.c)
 *     PciSetHardwarePowerStateLogError @ 0x14002C4BC (PciSetHardwarePowerStateLogError.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x140076040 (PciCfgCaptureVcCapabilitySize.c)
 *     PciConstructUsb4PowerDependency @ 0x14007812C (PciConstructUsb4PowerDependency.c)
 *     PciReserveUsb4PowerDependency @ 0x14007965C (PciReserveUsb4PowerDependency.c)
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptDisconnectDevice @ 0x14007BB78 (PciAttemptDisconnectDevice.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x14008B0CC (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x14008B328 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x14008B578 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciFixupBridgeBusNumbers @ 0x1400940C0 (PciFixupBridgeBusNumbers.c)
 *     PciProcessInterruptDescriptor @ 0x14009C810 (PciProcessInterruptDescriptor.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x14009CB94 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x14009D3E0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     ExpressInitializeLtrValue @ 0x1400A962C (ExpressInitializeLtrValue.c)
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, (__int64 *)va, 4LL, va1, 4LL, 0LL);
}
