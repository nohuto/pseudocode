/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_09638a224b0155bc64655e3d033fe182_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U_EA_EVENT_HEADER@@@?$wnf_subscription_state@U_EA_EVENT_HEADER@@@details@wil@@QEAAXPEBU_EA_EVENT_HEADER@@K@Z
 */

__int64 __fastcall _lambda_09638a224b0155bc64655e3d033fe182_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<_EA_EVENT_HEADER>::InternalCallback<_EA_EVENT_HEADER>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
