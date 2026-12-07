/*
 * XREFs of _lambda_1b34dd164eb668ba11ea321e306d9388_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b34dd164eb668ba11ea321e306d9388___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

void __fastcall lambda_1b34dd164eb668ba11ea321e306d9388_::operator()(
        CAuthenticationManager **a1,
        __int64 a2,
        __int64 a3)
{
  CAuthenticationManager *v4; // rbx
  int AuthContext; // eax
  __int64 v6; // r8
  const EVENT_DESCRIPTOR *v7; // rdx
  unsigned __int16 *v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+58h] [rbp-18h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_AuthenticationStarted,
      a3,
      1u,
      &v11);
  }
  v4 = *a1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  AuthContext = CAuthenticationManager::_GetAuthContext(v4, &v8);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
    {
      goto LABEL_12;
    }
    v7 = (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationGettingTokenFailure;
    goto LABEL_11;
  }
  AuthContext = CConnectedSearchTransport::_HttpRequest(
                  *((RTL_SRWLOCK **)*a1 + 2),
                  3u,
                  L"GET",
                  (char *)v8,
                  0LL,
                  0,
                  0LL,
                  0LL);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
    {
      goto LABEL_12;
    }
    v7 = (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationFailure;
LABEL_11:
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, (unsigned int)AuthContext);
    goto LABEL_12;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
  {
    goto LABEL_14;
  }
  McGenEventWrite_EventWriteTransfer(
    &MICROSOFT_TWINUI_PUBLISHER_Context,
    &ConnectedSearch_AuthenticationSuccess,
    v6,
    1u,
    &v11);
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_AuthenticationStopped,
      v6,
      1u,
      &v11);
  }
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
}
