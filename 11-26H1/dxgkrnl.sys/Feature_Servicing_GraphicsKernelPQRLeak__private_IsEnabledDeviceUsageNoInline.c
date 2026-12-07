/*
 * XREFs of Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAUVIDMM_MULTI_ALLOC@@IE@Z
 *     ?SubmitCommand@DXGHWQUEUE@@QEAAJPEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@_N@Z
 *     DxgkPresent
 * Callees:
 *     Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledFallback
 */

__int64 Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_GraphicsKernelPQRLeak__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_GraphicsKernelPQRLeak__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_GraphicsKernelPQRLeak__private_featureState,
             3);
  }
}
