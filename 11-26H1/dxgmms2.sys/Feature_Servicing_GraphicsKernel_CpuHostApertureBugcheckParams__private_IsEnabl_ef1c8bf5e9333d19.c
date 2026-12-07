/*
 * XREFs of Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 *     ?VidMmiAddTriageData@@YAXPEAU_KBUGCHECK_TRIAGE_DUMP_DATA@@PEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 * Callees:
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_IsEnabledFallback
 */

__int64 Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_featureState,
             3);
  }
}
