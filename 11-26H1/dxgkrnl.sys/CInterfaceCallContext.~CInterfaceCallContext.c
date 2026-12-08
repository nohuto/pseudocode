/*
 * XREFs of ??1CInterfaceCallContext@@QEAA@XZ
 * Callers:
 *     ?CallDriverCancelDdi@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAA_N_NAEAW4DISPLAY_MUX_SWITCH_PROGRESS@@AEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@AEA_N@Z
 *     ?DpiDdiGetDeviceLocation@@YAXPEAXGPEAGPEAE2@Z
 *     ?DpiDdiGetResourceForBar@@YAJPEAXGGPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     ?DpiDdiGetVendorAndDevice@@YAXPEAXGPEAG1@Z
 *     ?DpiDdiQueryPhysicalFunctionLuid@@YAJPEAXPEAU_LUID@@@Z
 *     ?DpiDdiQueryProbedBars2@@YAJPEAXGPEAK@Z
 *     ?DpiDdiReadVirtualFunctionConfig@@YAJPEAX0GKK@Z
 *     ?DpiDdiReadVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 *     ?DpiDdiSetVirtualFunctionPowerState@@YAJPEAXGW4_DEVICE_POWER_STATE@@E@Z
 *     ?DpiDdiWriteVirtualFunctionConfig@@YAJPEAXPEBXGKK@Z
 *     ?DpiDdiWriteVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 *     ?DpiIovUpdateInterruptMapping@@YAJPEAXU_LUID@@KPEAU_FIOV_MSI@@2@Z
 *     ?DpiQueryVirtualFunctionIndexByLuid@@YAJPEAXU_LUID@@PEAG@Z
 *     ?DpiQueryVirtualFunctionLuid@@YAJPEAXGPEAU_LUID@@@Z
 *     ?DpiSetPartitionFlexIovVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     ?DpiSetPartitionVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     ?FinishSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 *     DpiFdoDispatchIoctl
 *     DpiFlexIovMitigationUpdate
 *     DpiIovGetBackingResource
 *     DpiIovGetMmioRangeCount
 *     DpiIovGetMmioRanges
 *     DpiIovGetVirtualizationFlags
 *     DpiLiveMigrationWaitForFence
 *     DpiMitigatedRangeUpdate
 *     DpiSriovAttach
 *     DpiSriovDetach
 *     DpiSriovNotification
 * Callees:
 *     DpiEnableD3Requests
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkReleaseAdapterReference
 *     DxgkReleaseAdapterStopResetSync
 */

void __fastcall CInterfaceCallContext::~CInterfaceCallContext(CInterfaceCallContext *this)
{
  __int64 v2; // r8
  __int64 v3; // rcx

  if ( *((_BYTE *)this + 37) )
  {
    *(_BYTE *)(*((_QWORD *)this + 1) + 5604LL) = 0;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(*((_QWORD *)this + 1) + 5560LL), 0);
    DpiReleaseCoreSyncAccessSafe(*(PDEVICE_OBJECT *)this, *((_BYTE *)this + 38), v2);
  }
  if ( *((_BYTE *)this + 39) )
  {
    *(_BYTE *)(*((_QWORD *)this + 1) + 5604LL) = 0;
    DxgkReleaseAdapterStopResetSync(*(_QWORD *)(*((_QWORD *)this + 1) + 4032LL), 0);
  }
  if ( *((_BYTE *)this + 40) )
  {
    v3 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v3 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 1) + 168LL));
    KeLeaveCriticalRegion();
  }
  if ( *((_BYTE *)this + 41) )
  {
    DxgkReleaseAdapterReference(*((DXGADAPTER **)this + 2));
  }
  if ( *((_BYTE *)this + 42) )
  {
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)this + 1) + 3440LL));
    KeLeaveCriticalRegion();
  }
  if ( *((_BYTE *)this + 36) )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)this + 1) + 64LL), *((PVOID *)this + 1), 0x20u);
  }
}
