/*
 * XREFs of WPP_RECORDER_SF_DDD
 * Callers:
 *     ExpressPcRecoveryResetDevice
 *     PciAttemptFirmwareAssistFunctionLevelResetInPlace
 *     PciD3ColdSupportInterface_GetIdleWakeInfo
 *     PciDevice_QueryStop
 *     PciDevice_Remove
 *     PciDevice_RetireD0Irp
 *     PciDevice_SurpriseRemoval
 *     PciEvaluateDsmMethodForLtr
 *     PciFunctionLevelDeviceReset
 *     PciGetDeviceD0DelayTime
 *     PciGetDeviceResetCustomSettings
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 *     PciProcessNewDevice
 *     PcipSurpriseRemoveAndReenumerateSelf
 *     PciStallForPowerChange
 *     PciWheaRecoverErrorSource
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDD(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v10; // eax
  __int64 v12; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  __int64 v14; // [rsp+B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+B0h] [rbp+38h]
  va_list va2; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, va1, 4LL, va2, 4LL, 0LL);
}
