/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_10c2d457696a47a750b06b77de2a577d_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@?$wnf_subscription_state@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@details@wil@@QEAAXPEBW4UserDisplayContext@Holographic@Shell@Internal@Windows@@K@Z
 */

__int64 __fastcall _lambda_10c2d457696a47a750b06b77de2a577d_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<enum Windows::Internal::Shell::Holographic::UserDisplayContext>::InternalCallback<enum Windows::Internal::Shell::Holographic::UserDisplayContext>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
