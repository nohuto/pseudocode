/*
 * XREFs of ?StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804C19F4
 * Callers:
 *     ??$?0AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@TMPControlGained@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@Z @ 0x1804BC3C8 (--$-0AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@TMPControlGained@TabletModeTraceLogging@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x1800742C8 (-zInternalStart@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180578CD8 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 */

void __fastcall TabletModeTraceLogging::TMPControlGained::StartActivity(__int64 a1, __int64 a2, int a3)
{
  const WCHAR *v3; // r14
  unsigned __int16 **v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  const struct _TlgProvider_t *v11; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v13; // rdx
  int v14; // r10d
  const GUID *v15; // rax
  ApplicationViewTraceLoggingHelpers *v16; // [rsp+30h] [rbp-59h] BYREF
  DWORD v17; // [rsp+38h] [rbp-51h] BYREF
  int v18; // [rsp+3Ch] [rbp-4Dh] BYREF
  const WCHAR *v19; // [rsp+40h] [rbp-49h] BYREF
  __int64 v20; // [rsp+48h] [rbp-41h]
  __int64 v21; // [rsp+50h] [rbp-39h]
  char pData[32]; // [rsp+60h] [rbp-29h] BYREF
  DWORD *v23; // [rsp+80h] [rbp-9h]
  int v24; // [rsp+88h] [rbp-1h]
  int v25; // [rsp+8Ch] [rbp+3h]
  char v26[16]; // [rsp+90h] [rbp+7h] BYREF
  int *v27; // [rsp+A0h] [rbp+17h]
  int v28; // [rsp+A8h] [rbp+1Fh]
  int v29; // [rsp+ACh] [rbp+23h]

  v3 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, ApplicationViewTraceLoggingHelpers **))(*(_QWORD *)a2 + 32LL))(
         a2,
         0LL,
         &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
         &v16) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    ApplicationViewTraceLoggingHelpers::GetViewName(v16, (struct IApplicationView *)&v19, v7);
    v3 = v19;
  }
  wil::ActivityBase<0,0,5>::zInternalStart(a1);
  v11 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v11 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v25 = 0;
    v13 = &pszStr1;
    v17 = CurrentThreadId;
    v23 = &v17;
    if ( v3 )
      v13 = v3;
    v24 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v13);
    v29 = 0;
    v27 = &v18;
    v18 = a3;
    v28 = v14;
    v15 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v11, &unk_18062B1DE, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(a1, v8, v9, v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
}
