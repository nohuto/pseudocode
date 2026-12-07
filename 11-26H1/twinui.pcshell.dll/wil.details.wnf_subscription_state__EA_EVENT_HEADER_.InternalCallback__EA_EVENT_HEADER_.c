/*
 * XREFs of ??$InternalCallback@U_EA_EVENT_HEADER@@@?$wnf_subscription_state@U_EA_EVENT_HEADER@@@details@wil@@QEAAXPEBU_EA_EVENT_HEADER@@K@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_09638a224b0155bc64655e3d033fe182_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::wnf_subscription_state<_EA_EVENT_HEADER>::InternalCallback<_EA_EVENT_HEADER>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v4; // rcx
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != 8 )
  {
    return wil::details::in1diag3::Log_HrMsg(
             retaddr,
             925LL,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)0x8000FFFFLL,
             (unsigned __int64)"Inconsistent state data size in WNF callback",
             v5);
  }
  v4 = *(_QWORD *)(a1 + 128);
  if ( !v4 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
}
