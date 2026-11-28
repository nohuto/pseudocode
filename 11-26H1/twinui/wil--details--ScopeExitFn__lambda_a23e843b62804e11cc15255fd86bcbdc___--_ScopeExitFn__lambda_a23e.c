/*
 * XREFs of wil::details::ScopeExitFn__lambda_a23e843b62804e11cc15255fd86bcbdc___::_ScopeExitFn__lambda_a23e843b62804e11cc15255fd86bcbdc___ @ 0x1803A4C88
 * Callers:
 *     ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x1803A5808 (-_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z.c)
 *     _HostAppEnvironment::_SetupInputSwitchServer_::_1_::dtor$1 @ 0x1803CA963 (_HostAppEnvironment--_SetupInputSwitchServer_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBE,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
        (const char *)(unsigned int)v1);
  }
}
