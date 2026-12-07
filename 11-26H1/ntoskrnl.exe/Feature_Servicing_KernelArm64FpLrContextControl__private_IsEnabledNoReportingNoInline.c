/*
 * XREFs of Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline
 * Callers:
 *     RtlpCopyLegacyContext
 * Callees:
 *     Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledFallback
 */

__int64 Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_Servicing_KernelArm64FpLrContextControl__private_featureState & 2) != 0 )
  {
    return Feature_Servicing_KernelArm64FpLrContextControl__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_KernelArm64FpLrContextControl__private_featureState,
             0LL);
  }
}
