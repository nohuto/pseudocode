/*
 * XREFs of Feature_FixDpcRedirectionIoLoss__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DllInitialize
 * Callees:
 *     Feature_FixDpcRedirectionIoLoss__private_IsEnabledFallback
 */

__int64 Feature_FixDpcRedirectionIoLoss__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixDpcRedirectionIoLoss__private_featureState & 0x10) != 0 )
  {
    return Feature_FixDpcRedirectionIoLoss__private_featureState & 1;
  }
  else
  {
    return Feature_FixDpcRedirectionIoLoss__private_IsEnabledFallback(
             (unsigned int)Feature_FixDpcRedirectionIoLoss__private_featureState,
             3);
  }
}
