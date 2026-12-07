/*
 * XREFs of ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 * Callers:
 *     _lambda_29b2d42dcc04ebbd26f1f321e4dfe9ad_::_lambda_invoker_cdecl_
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserEnableTouchPad
 *     NtUserSetDisplayConfig
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 */

char __fastcall UIPrivilegeIsolation::MeetsUIPIThreshold(UIPrivilegeIsolation *this, const struct UIPIAccessor *a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+24h] [rbp-14h]

  v3 = (int)a2;
  v4 = 0LL;
  return UIPrivilegeIsolation::CheckAccess(this, (const struct tagUIPI_INFO *)&v3, 0);
}
