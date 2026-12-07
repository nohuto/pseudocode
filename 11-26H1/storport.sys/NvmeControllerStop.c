/*
 * XREFs of NvmeControllerStop
 * Callers:
 *     NvmeAdapterStop
 * Callees:
 *     Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline
 *     NvmeControllerAdminQueuesFreeResources
 *     NvmeControllerDeleteAsyncEventContext
 *     NvmeControllerIoQueuesDeletion
 *     NvmeControllerIoQueuesFreeResources
 *     NvmeControllerPowerUninitialize
 *     NvmeFreeHostMemoryBuffer
 */

__int64 __fastcall NvmeControllerStop(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8

  v2 = NvmeControllerIoQueuesDeletion(a1);
  if ( !(unsigned int)Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline() )
  {
    NvmeControllerPowerUninitialize(a1);
  }
  if ( *(_QWORD *)(a1 + 1200) )
  {
    NvmeFreeHostMemoryBuffer(a1);
  }
  NvmeControllerIoQueuesFreeResources(a1, v3, v4);
  NvmeControllerAdminQueuesFreeResources(a1, v5, v6);
  NvmeControllerDeleteAsyncEventContext(a1);
  return v2;
}
