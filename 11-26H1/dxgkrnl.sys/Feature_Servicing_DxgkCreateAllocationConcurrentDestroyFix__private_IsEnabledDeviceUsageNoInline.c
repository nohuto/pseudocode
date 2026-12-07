/*
 * XREFs of Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAIPEA_K@Z
 * Callees:
 *     Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledFallback
 */

__int64 Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_DxgkCreateAllocationConcurrentDestroyFix__private_featureState,
             3);
  }
}
