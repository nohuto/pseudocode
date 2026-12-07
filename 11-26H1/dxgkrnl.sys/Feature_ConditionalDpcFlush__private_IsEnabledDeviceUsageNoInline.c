/*
 * XREFs of Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     ?StopVSync@BLTQUEUE_HW_VSYNC_SOURCE@@UEAAXXZ
 *     ?StopVSync@BLTQUEUE_REMOTE_VSYNC_SOURCE@@UEAAXXZ
 * Callees:
 *     Feature_ConditionalDpcFlush__private_IsEnabledFallback
 */

__int64 Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ConditionalDpcFlush__private_featureState & 0x10) != 0 )
  {
    return Feature_ConditionalDpcFlush__private_featureState & 1;
  }
  else
  {
    return Feature_ConditionalDpcFlush__private_IsEnabledFallback(
             (unsigned int)Feature_ConditionalDpcFlush__private_featureState,
             3);
  }
}
