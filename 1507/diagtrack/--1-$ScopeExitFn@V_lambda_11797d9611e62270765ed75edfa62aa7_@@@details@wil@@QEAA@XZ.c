/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_11797d9611e62270765ed75edfa62aa7_@@@details@wil@@QEAA@XZ @ 0x18005B474
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$1 @ 0x1800E4E77 (_Microsoft--Diagnostics--CEscalationWorkItem--ExecuteImpl_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F2D0 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_11797d9611e62270765ed75edfa62aa7_>::~ScopeExitFn<_lambda_11797d9611e62270765ed75edfa62aa7_>(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory(*(void ***)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
        (const char *)(unsigned int)v1);
  }
}
