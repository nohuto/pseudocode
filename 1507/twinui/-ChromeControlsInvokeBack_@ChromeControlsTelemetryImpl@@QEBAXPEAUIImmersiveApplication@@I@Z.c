/*
 * XREFs of ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x18056A634
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@UEAAJJ@Z @ 0x180203590 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@UEAAJJ@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ @ 0x18056A73C (-Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ.c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(
        ChromeControlsTelemetryImpl *this,
        struct IImmersiveApplication *a2,
        int a3)
{
  struct ChromeControlsTelemetryImpl *v4; // rax
  TraceLoggingHProvider v5; // r10
  LPCWSTR pwsz; // [rsp+38h] [rbp-19h] BYREF
  __int64 v7; // [rsp+40h] [rbp-11h]
  __int64 v8; // [rsp+48h] [rbp-9h]
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v10[16]; // [rsp+78h] [rbp+27h] BYREF
  int *v11; // [rsp+88h] [rbp+37h]
  int v12; // [rsp+90h] [rbp+3Fh]
  int v13; // [rsp+94h] [rbp+43h]
  int v14; // [rsp+C8h] [rbp+77h] BYREF

  v14 = a3;
  pwsz = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v7 = -1LL;
  v8 = -1LL;
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, LPCWSTR *))(*(_QWORD *)a2 + 32LL))(a2, &pwsz) >= 0 )
  {
    v4 = ChromeControlsTelemetryImpl::Instance();
    if ( **((_DWORD **)v4 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, pwsz);
        v13 = 0;
        v11 = &v14;
        v12 = 4;
        TlgWrite(v5, &unk_18062F0F7, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
