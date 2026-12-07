/*
 * XREFs of Feature_DisableVmBusOpmSupport__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0DXGVIRTUALMACHINE@@QEAA@PEAVDXGPROCESSVMWP@@@Z
 * Callees:
 *     Feature_DisableVmBusOpmSupport__private_IsEnabledFallback
 */

__int64 Feature_DisableVmBusOpmSupport__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisableVmBusOpmSupport__private_featureState & 0x10) != 0 )
  {
    return Feature_DisableVmBusOpmSupport__private_featureState & 1;
  }
  else
  {
    return Feature_DisableVmBusOpmSupport__private_IsEnabledFallback(
             (unsigned int)Feature_DisableVmBusOpmSupport__private_featureState,
             3);
  }
}
