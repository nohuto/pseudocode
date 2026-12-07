/*
 * XREFs of Feature_UIPIBlockCrossACAttach__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     zzzAttachThreadInput
 * Callees:
 *     Feature_UIPIBlockCrossACAttach__private_IsEnabledFallback
 */

__int64 Feature_UIPIBlockCrossACAttach__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UIPIBlockCrossACAttach__private_featureState & 0x10) != 0 )
  {
    return Feature_UIPIBlockCrossACAttach__private_featureState & 1;
  }
  else
  {
    return Feature_UIPIBlockCrossACAttach__private_IsEnabledFallback(
             (unsigned int)Feature_UIPIBlockCrossACAttach__private_featureState,
             3);
  }
}
