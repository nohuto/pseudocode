/*
 * XREFs of wil::details::ScopeExitFn__lambda_3487551f4e1881115ab3112cef1670aa___::_ScopeExitFn__lambda_3487551f4e1881115ab3112cef1670aa___ @ 0x1803A4C40
 * Callers:
 *     ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x1803A59A8 (-_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_3487551f4e1881115ab3112cef1670aa___::_ScopeExitFn__lambda_3487551f4e1881115ab3112cef1670aa___(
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
        (void *)0xE4,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
        (const char *)(unsigned int)v1);
  }
}
