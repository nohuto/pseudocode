/*
 * XREFs of _lambda_1b34dd164eb668ba11ea321e306d9388_::operator() @ 0x180187298
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b34dd164eb668ba11ea321e306d9388___::Run @ 0x180187770 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1b34dd164eb668ba11ea321e306d9388___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x18018795C (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18018F6A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

void __fastcall lambda_1b34dd164eb668ba11ea321e306d9388_::operator()(
        CAuthenticationManager **a1,
        __int64 a2,
        __int64 a3)
{
  CAuthenticationManager *v4; // rbx
  int AuthContext; // eax
  __int64 v6; // r8
  void *v7; // rdx
  int v8; // [rsp+28h] [rbp-48h]
  unsigned __int16 *v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  _BYTE v12[16]; // [rsp+58h] [rbp-18h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_AuthenticationStarted,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v4 = *a1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  AuthContext = CAuthenticationManager::_GetAuthContext(v4, &v9);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v7 = &ConnectedSearch_AuthenticationGettingTokenFailure;
    goto LABEL_11;
  }
  v8 = 0;
  AuthContext = CConnectedSearchTransport::_HttpRequest(*((_QWORD *)*a1 + 2), 3LL, L"GET", v9, 0LL, v8, 0LL, 0LL);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v7 = &ConnectedSearch_AuthenticationFailure;
LABEL_11:
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)v7,
      (unsigned int)AuthContext);
    goto LABEL_12;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    goto LABEL_14;
  McGenEventWrite_EventWriteTransfer(
    &MICROSOFT_TWINUI_PUBLISHER_Context,
    &ConnectedSearch_AuthenticationSuccess,
    v6,
    1u,
    (PEVENT_DATA_DESCRIPTOR)v12);
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_AuthenticationStopped,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
