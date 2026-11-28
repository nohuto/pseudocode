/*
 * XREFs of _lambda_01d9101ba764ec7dae3dcc03883dabcb_::_helper_func_cdecl_ @ 0x1800073A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x1800073C4 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 */

__int64 __fastcall lambda_01d9101ba764ec7dae3dcc03883dabcb_::_helper_func_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  wil::details::wnf_subscription_state<unsigned long>::InternalCallback<unsigned long>(a4, a5, a6);
  return 0LL;
}
