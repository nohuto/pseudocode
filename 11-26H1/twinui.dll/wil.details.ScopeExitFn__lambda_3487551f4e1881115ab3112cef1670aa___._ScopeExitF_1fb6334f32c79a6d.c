/*
 * XREFs of wil::details::ScopeExitFn__lambda_3487551f4e1881115ab3112cef1670aa___::_ScopeExitFn__lambda_3487551f4e1881115ab3112cef1670aa___
 * Callers:
 *     ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        228LL,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
