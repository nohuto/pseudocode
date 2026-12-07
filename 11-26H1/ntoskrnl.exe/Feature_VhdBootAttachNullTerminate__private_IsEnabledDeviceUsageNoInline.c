/*
 * XREFs of Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     VhdAutoAttachVirtualDisks
 *     VhdiAutoAttachOneVhd
 *     VhdiMountVhdFile
 *     VhdInitialize
 * Callees:
 *     Feature_VhdBootAttachNullTerminate__private_IsEnabledFallback
 */

__int64 Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_VhdBootAttachNullTerminate__private_featureState & 0x10) != 0 )
  {
    return Feature_VhdBootAttachNullTerminate__private_featureState & 1;
  }
  else
  {
    return Feature_VhdBootAttachNullTerminate__private_IsEnabledFallback(
             (unsigned int)Feature_VhdBootAttachNullTerminate__private_featureState,
             3);
  }
}
