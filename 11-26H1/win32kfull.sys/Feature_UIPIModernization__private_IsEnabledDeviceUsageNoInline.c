/*
 * XREFs of Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ValidateChangeMessageFilter@@YAHPEAUtagPROCESSINFO@@I@Z
 *     _BlockInput
 *     NtUserGetClipboardAccessToken
 *     NtUserRegisterPointerDeviceNotifications
 *     NtUserSetCalibrationData
 *     NtUserSetDisplayMapping
 *     NtUserSetShellWindowEx
 * Callees:
 *     Feature_UIPIModernization__private_IsEnabledFallback
 */

__int64 Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UIPIModernization__private_featureState & 0x10) != 0 )
  {
    return Feature_UIPIModernization__private_featureState & 1;
  }
  else
  {
    return Feature_UIPIModernization__private_IsEnabledFallback(
             (unsigned int)Feature_UIPIModernization__private_featureState,
             3);
  }
}
