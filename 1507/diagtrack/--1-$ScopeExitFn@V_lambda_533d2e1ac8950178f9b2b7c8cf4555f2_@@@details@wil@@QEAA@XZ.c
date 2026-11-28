/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_533d2e1ac8950178f9b2b7c8cf4555f2_@@@details@wil@@QEAA@XZ @ 0x18005B4B4
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$11 @ 0x1800E4EE3 (_Microsoft--Diagnostics--CEscalationWorkItem--ExecuteImpl_--_1_--dtor$11.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x18000B6B0 (-SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_533d2e1ac8950178f9b2b7c8cf4555f2_>::~ScopeExitFn<_lambda_533d2e1ac8950178f9b2b7c8cf4555f2_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  HANDLE *v4; // rdx
  int v5; // eax
  enum _ACCESS_MODE v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v4 = **(HANDLE ***)a1;
    if ( (char *)*v4 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      v5 = Microsoft::Diagnostics::Utils::SetTokenAclOnFile(*v4, **(HANDLE **)(a1 + 8), (__int64)*v4, a4, v6);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC3,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
          (const char *)(unsigned int)v5);
    }
  }
}
