/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a9329e8208f86b43091bc3a88bbe1726_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800FABE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAAXPEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@K@Z @ 0x1800FAC08 (--$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@-$wnf_subscription_state@U__MIDL.c)
 */

__int64 __fastcall _lambda_a9329e8208f86b43091bc3a88bbe1726_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::InternalCallback<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
      a4,
      a5,
      a6);
  return 0LL;
}
