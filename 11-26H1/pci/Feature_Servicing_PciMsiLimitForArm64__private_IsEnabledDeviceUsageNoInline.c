/*
 * XREFs of Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledDeviceUsageNoInline @ 0x140035B7C
 * Callers:
 *     PciGetMessageCount @ 0x140099E30 (PciGetMessageCount.c)
 * Callees:
 *     Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledFallback @ 0x140035BB8 (Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciMsiLimitForArm64__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciMsiLimitForArm64__private_featureState & 1;
  else
    return Feature_Servicing_PciMsiLimitForArm64__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciMsiLimitForArm64__private_featureState,
             3LL);
}
