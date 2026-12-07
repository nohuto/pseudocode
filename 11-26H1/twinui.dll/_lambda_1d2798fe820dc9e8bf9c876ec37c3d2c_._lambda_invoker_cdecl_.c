/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1d2798fe820dc9e8bf9c876ec37c3d2c_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@UMicrophoneMuteWNFData@udk@@@?$wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@details@wil@@QEAAXPEBUMicrophoneMuteWNFData@udk@@K@Z
 */

__int64 __fastcall _lambda_1d2798fe820dc9e8bf9c876ec37c3d2c_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<udk::MicrophoneMuteWNFData>::InternalCallback<udk::MicrophoneMuteWNFData>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
