/*
 * XREFs of Feature_1957067067__private_IsEnabledDeviceUsageNoInline @ 0x14017838C
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     WfpAleReleaseCredentialInformation @ 0x14017DF20 (WfpAleReleaseCredentialInformation.c)
 * Callees:
 *     Feature_1957067067__private_IsEnabledFallback @ 0x1401783C8 (Feature_1957067067__private_IsEnabledFallback.c)
 */

__int64 Feature_1957067067__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1957067067__private_featureState & 0x10) != 0 )
    return Feature_1957067067__private_featureState & 1;
  else
    return Feature_1957067067__private_IsEnabledFallback((unsigned int)Feature_1957067067__private_featureState, 3LL);
}
