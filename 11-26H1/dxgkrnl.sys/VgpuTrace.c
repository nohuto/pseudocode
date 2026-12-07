/*
 * XREFs of ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 * Callers:
 *     ?VirtualGpuDriverEscape@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGK_VIRTUALGPUDRIVERESCAPE@@@Z
 *     ?VmBusChannelClosed@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelClosed@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelClosed@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelClosed@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelOpened@DXG_GUEST_GLOBAL_VMBUS@@SAJPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelOpened@DXG_GUEST_VIRTUALGPU_VMBUS@@SAJPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelOpened@DXG_HOST_GLOBAL_VMBUS@@SAJPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelOpened@DXG_HOST_VIRTUALGPU_VMBUS@@SAJPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelPostStarted@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelPostStarted@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelPostStarted@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelPostStarted@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelStarted@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelStarted@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelStarted@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelStarted@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelSuspend@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelSuspend@DXG_GUEST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelSuspend@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     ?VmBusChannelSuspend@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@@Z
 *     DpiFdoHandleQueryFlexibleIovInterface
 *     DpiFdoHandleQueryPartitioningDeviceInterface
 *     DpiFdoHandleQuerySrIovInterface
 *     DpiFlexIovMitigationUpdate
 *     DpiGetVirtualizationFlags
 *     DpiIovGetBackingResource
 *     DpiSriovAttach
 *     DpiSriovDetach
 *     DpiSriovEventComplete
 *     DpiSriovNotification
 *     DxgkDdiCreateVirtualGpu
 *     DxgkDdiDestroyVirtualGpu
 *     DxgkDdiEndLiveMigration
 *     DxgkDdiGetDeviceLocation
 *     DxgkDdiGetDirtyBitplane
 *     DxgkDdiGetGpuPartitionInfo
 *     DxgkDdiGetMmioRangeCount
 *     DxgkDdiGetMmioRanges
 *     DxgkDdiGetResourceForBar
 *     DxgkDdiGetVendorAndDevice
 *     DxgkDdiGetVirtualGpuInfo
 *     DxgkDdiGetVirtualGpuProfile
 *     DxgkDdiPrepareLiveMigration
 *     DxgkDdiQueryMitigatedRangeCount
 *     DxgkDdiQueryMitigatedRanges
 *     DxgkDdiQueryPhysicalFunctionLuid
 *     DxgkDdiQueryProbedBars
 *     DxgkDdiQueryVirtualFunctionIndexByLuid
 *     DxgkDdiQueryVirtualFunctionLuid
 *     DxgkDdiResetVirtualFunction
 *     DxgkDdiRestoreImmutableMigrationData
 *     DxgkDdiRestoreMutableMigrationData
 *     DxgkDdiSaveImmutableMigrationData
 *     DxgkDdiSaveMutableMigrationData
 *     DxgkDdiSetGpuPartitionCount
 *     DxgkDdiSetVirtualFunctionPowerState
 *     DxgkDdiSetVirtualGpuVmBus
 *     DxgkDdiWriteVirtualizedInterrupt
 *     DxgkFillBufferWithDirty
 *     DxgkLiveMigrationGetTransferSize
 *     DxgkLiveMigrationWaitForFence
 *     DxgkSendDirtyToVRAM
 *     DxgkUpdateInterruptMappings
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pzzq_EtwWriteTransfer
 *     memset
 */

void VgpuTrace(__int64 a1, int a2, void *a3, const unsigned __int16 *a4, wchar_t *Format, ...)
{
  char v7; // si
  wchar_t *v9; // r8
  const EVENT_DESCRIPTOR *v10; // rdx
  int v11; // [rsp+30h] [rbp-258h]
  wchar_t Dst[256]; // [rsp+50h] [rbp-238h] BYREF
  va_list ArgList; // [rsp+2B8h] [rbp+30h] BYREF

  va_start(ArgList, Format);
  v7 = a1;
  memset(Dst, 0, sizeof(Dst));
  v9 = Format;
  if ( Format )
  {
    vswprintf_s(Dst, 0x100uLL, Format, ArgList);
  }
  if ( !v7 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
    {
      return;
    }
    v11 = a2;
    v10 = (const EVENT_DESCRIPTOR *)&EventGpuPartitioningEnd;
LABEL_9:
    McTemplateK0pzzq_EtwWriteTransfer(a1, v10, (__int64)v9, a3, a4, Dst, v11);
    return;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
  {
    v11 = 0;
    v10 = (const EVENT_DESCRIPTOR *)&EventGpuPartitioningStart;
    goto LABEL_9;
  }
}
