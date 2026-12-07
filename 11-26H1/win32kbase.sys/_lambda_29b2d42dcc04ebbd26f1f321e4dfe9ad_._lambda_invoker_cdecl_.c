/*
 * XREFs of _lambda_29b2d42dcc04ebbd26f1f321e4dfe9ad_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall lambda_29b2d42dcc04ebbd26f1f321e4dfe9ad_::_lambda_invoker_cdecl_(__int64 a1)
{
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    return UIPrivilegeIsolation::MeetsUIPIThreshold(
             (UIPrivilegeIsolation *)((a1 + 304) & -(__int64)(a1 != 0)),
             (const struct UIPIAccessor *)0x2000);
  }
  else
  {
    return *(_DWORD *)(a1 + 304) >= 0x2000u;
  }
}
