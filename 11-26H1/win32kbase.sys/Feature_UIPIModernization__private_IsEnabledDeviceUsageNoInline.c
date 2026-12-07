/*
 * XREFs of Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0tagPROCESSINFO@@QEAA@PEAU_EPROCESS@@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     _lambda_29b2d42dcc04ebbd26f1f321e4dfe9ad_::_lambda_invoker_cdecl_
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserEnableTouchPad
 *     NtUserSetDisplayConfig
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 *     xxxInitProcessInfo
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
