/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_7e2fb222f2b696d854b9b6a96cdc67a8_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAAXPEBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z
 */

__int64 __fastcall _lambda_7e2fb222f2b696d854b9b6a96cdc67a8_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::InternalCallback<CreativeFramework::Triggers::WnfContentIdPathData>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
