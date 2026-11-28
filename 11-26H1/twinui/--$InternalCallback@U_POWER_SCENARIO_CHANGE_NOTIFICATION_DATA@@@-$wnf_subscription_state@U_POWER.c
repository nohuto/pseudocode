/*
 * XREFs of ??$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAAXPEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@K@Z @ 0x180144078
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_b8e028b1c8eb1f0c030ff39792ee1f3a_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180143B90 (-_lambda_invoker_cdecl_@_lambda_b8e028b1c8eb1f0c030ff39792ee1f3a_@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800F8C2C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180105088 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::InternalCallback<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v4; // rcx
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != 24 )
    return wil::details::in1diag3::Log_HrMsg(
             retaddr,
             (void *)0x39D,
             (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)0x8000FFFFLL,
             (unsigned __int64)"Inconsistent state data size in WNF callback",
             v5);
  v4 = *(_QWORD *)(a1 + 128);
  if ( !v4 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
}
