/*
 * XREFs of ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1803AD334
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053CD0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     CensorAppID @ 0x1801382D8 (CensorAppID.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@OverrideScalingLogging@@KAPEAV1@XZ @ 0x1803AD460 (-Instance@OverrideScalingLogging@@KAPEAV1@XZ.c)
 *     ?Instance@OverrideScalingTelemetry@@KAPEAV1@XZ @ 0x1803AD4F8 (-Instance@OverrideScalingTelemetry@@KAPEAV1@XZ.c)
 */

void __fastcall OverrideScalingTelemetry::AppViewCompatPolicyChanged_(
        OverrideScalingTelemetry *this,
        struct IApplicationView *a2,
        int a3)
{
  wil::TraceLoggingProvider *v4; // rax
  struct OverrideScalingTelemetry *v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rax
  LPCWSTR pszPath; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h]
  __int64 v11; // [rsp+48h] [rbp-9h]
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v13[16]; // [rsp+78h] [rbp+27h] BYREF
  int *v14; // [rsp+88h] [rbp+37h]
  int v15; // [rsp+90h] [rbp+3Fh]
  int v16; // [rsp+94h] [rbp+43h]
  int v17; // [rsp+C8h] [rbp+77h] BYREF

  v17 = a3;
  v4 = OverrideScalingLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    pszPath = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v10 = -1LL;
    v11 = -1LL;
    (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
    v5 = OverrideScalingTelemetry::Instance();
    v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x400000000000uLL) )
    {
      v7 = &pszStr1;
      if ( pszPath )
        v7 = pszPath;
      v8 = CensorAppID(v7);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v8);
      v16 = 0;
      v14 = &v17;
      v15 = 4;
      TlgWrite(v6, &unk_180626341, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
