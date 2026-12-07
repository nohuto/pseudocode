/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1???$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@23@@Z@SAJU4@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall `wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>'::`2'::_lambda_1_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        __int64 ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _QWORD *CallbackContext)
{
  __int64 v4; // rcx

  if ( (_DWORD)ChangeStamp )
  {
    v4 = CallbackContext[16];
    if ( !v4 )
    {
      __fastfail(7u);
    }
    (*(void (__fastcall **)(__int64, __int64, PWNF_TYPE_ID))(*(_QWORD *)v4 + 32LL))(v4, ChangeStamp, TypeId);
  }
  return 0LL;
}
