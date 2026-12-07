/*
 * XREFs of WPP_SF_qq
 * Callers:
 *     ParseTcgMethodData
 *     RaDriverAddDevice
 *     RaDriverCloseIrp
 *     RaDriverCreateIrp
 *     RaDriverDeviceControlIrp
 *     RaDriverFlushIrp
 *     RaDriverIoIrp
 *     RaDriverPowerIrp
 *     RaDriverScsiIrp
 *     RaDriverShutdownIrp
 *     RaDriverSystemControlIrp
 *     RaidAdapterDevicePowerstopAdapter
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterIoIrp
 *     RaidAdapterPowerDownDevice
 *     RaidAdapterPowerDownDeviceCompletion
 *     RaidAdapterPowerUpDevice
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterQueryDevicePowerCompletionRoutine
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterQuerySystemPowerCompletionRoutine
 *     RaidAdapterQuerySystemPowerIrp
 *     RaidAdapterScsiIrp
 *     RaidAdapterSetDevicePowerCompletionRoutine
 *     RaidAdapterSetDevicePowerIrp
 *     RaidAdapterSetSystemPowerCompletion
 *     RaidAdapterSetSystemPowerIrp
 *     RaidAdapterStartDevice
 *     RaidSyncAcpiEvalMethod
 *     RaidUnitProcessSetDevicePowerIrp
 *     RaidUnitQueryPowerIrp
 *     RaidUnitSetDevicePowerCompletionRoutine
 *     RaidUnitSetDevicePowerIrp
 *     RaidUnitSetPowerIrp
 *     RaUnitGetContiguousPhysicalAddressIoctl
 *     RaUnitRemoveDeviceIrp
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitScsiIrp
 *     RaUnitStorageDataSetManagementIoctl
 *     StorpFreeTimer
 *     StorpFreeWorkItem
 *     StorpInitializeTimer
 *     StorpInitializeWorkItem
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           8LL,
           0LL);
}
