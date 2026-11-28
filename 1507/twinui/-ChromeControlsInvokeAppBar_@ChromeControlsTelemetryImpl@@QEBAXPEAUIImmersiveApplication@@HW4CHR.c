/*
 * XREFs of ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x18056A518
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180203730 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ @ 0x18056A73C (-Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ.c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(__int64 a1, __int64 a2, int a3, int a4)
{
  struct ChromeControlsTelemetryImpl *v6; // rax
  TraceLoggingHProvider v7; // r10
  int v8; // [rsp+30h] [rbp-39h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-31h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v13[16]; // [rsp+70h] [rbp+7h] BYREF
  int *v14; // [rsp+80h] [rbp+17h]
  int v15; // [rsp+88h] [rbp+1Fh]
  int v16; // [rsp+8Ch] [rbp+23h]
  int *v17; // [rsp+90h] [rbp+27h]
  int v18; // [rsp+98h] [rbp+2Fh]
  int v19; // [rsp+9Ch] [rbp+33h]
  int v20; // [rsp+E0h] [rbp+77h] BYREF

  v20 = a3;
  pwsz = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v10 = -1LL;
  v11 = -1LL;
  if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a2 + 32LL))(a2, &pwsz) >= 0 )
  {
    v6 = ChromeControlsTelemetryImpl::Instance();
    if ( **((_DWORD **)v6 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, pwsz);
        v16 = 0;
        v19 = 0;
        v14 = &v20;
        v15 = 4;
        v18 = 4;
        v8 = a4;
        v17 = &v8;
        TlgWrite(v7, &unk_18062F12E, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
