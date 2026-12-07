/*
 * XREFs of wil::details::ScopeExitFn__lambda_a23e843b62804e11cc15255fd86bcbdc___::_ScopeExitFn__lambda_a23e843b62804e11cc15255fd86bcbdc___
 * Callers:
 *     ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z
 *     _HostAppEnvironment::_SetupInputSwitchServer_::_1_::dtor$1
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_a23e843b62804e11cc15255fd86bcbdc___::_ScopeExitFn__lambda_a23e843b62804e11cc15255fd86bcbdc___(
        __int64 a1)
{
  HRESULT v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 4) )
  {
    *(_BYTE *)(a1 + 4) = 0;
    v1 = CoRevokeClassObject(*(_DWORD *)a1);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        190LL,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
