/*
 * XREFs of _lambda_6e503e3b1af8c1d56db115b6ba79745f_::operator() @ 0x180216070
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6e503e3b1af8c1d56db115b6ba79745f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180216DD0 (-Run@-$CTaskWrapper@V_lambda_6e503e3b1af8c1d56db115b6ba79745f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1802170D4 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

void __fastcall lambda_6e503e3b1af8c1d56db115b6ba79745f_::operator()(CAuthenticationManager **a1)
{
  CAuthenticationManager *v2; // rcx
  int AuthContext; // eax
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // [rsp+28h] [rbp-40h]
  unsigned __int16 *v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_AuthenticationStarted);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v2 = *a1;
  v7 = -1LL;
  v8 = -1LL;
  AuthContext = CAuthenticationManager::_GetAuthContext(v2, &v6);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      goto LABEL_12;
    v4 = (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationGettingTokenFailure;
    goto LABEL_11;
  }
  v5 = 0;
  AuthContext = CConnectedSearchTransport::_HttpRequest(*((_QWORD *)*a1 + 2), 3LL, L"GET", v6, 0LL, v5, 0LL, 0LL);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      goto LABEL_12;
    v4 = (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationFailure;
LABEL_11:
    Template_q(Microsoft_Windows_Immersive_ShellHandle, v4, AuthContext);
    goto LABEL_12;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
    goto LABEL_14;
  TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_AuthenticationSuccess);
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_AuthenticationStopped);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
}
