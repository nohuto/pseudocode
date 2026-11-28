/*
 * XREFs of ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x180497B40
 * Callers:
 *     ??$?0AEAW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@HandlingInvocation@BackTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4SHELL_TARGET_IDENTIFIER@@$$QEAPEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@Z @ 0x180496A34 (--$-0AEAW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@HandlingInvoca.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x1800660AC (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800738E0 (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z @ 0x180496F70 (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::StartActivity(__int64 a1, int a2, __int64 a3, char a4)
{
  wil::TraceLoggingProvider *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rax
  const struct _TlgProvider_t *v13; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v15; // rcx
  const WCHAR *v16; // rax
  const GUID *v17; // rax
  int v18; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-75h] BYREF
  int v20; // [rsp+38h] [rbp-71h] BYREF
  DWORD v21; // [rsp+3Ch] [rbp-6Dh] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-69h] BYREF
  __int64 v23; // [rsp+48h] [rbp-61h]
  __int64 v24; // [rsp+50h] [rbp-59h]
  char pData[32]; // [rsp+60h] [rbp-49h] BYREF
  DWORD *v26; // [rsp+80h] [rbp-29h]
  int v27; // [rsp+88h] [rbp-21h]
  int v28; // [rsp+8Ch] [rbp-1Dh]
  int *v29; // [rsp+90h] [rbp-19h]
  int v30; // [rsp+98h] [rbp-11h]
  int v31; // [rsp+9Ch] [rbp-Dh]
  char v32[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v33; // [rsp+B0h] [rbp+7h]
  int v34; // [rsp+B8h] [rbp+Fh]
  int v35; // [rsp+BCh] [rbp+13h]
  unsigned int *v36; // [rsp+C0h] [rbp+17h]
  int v37; // [rsp+C8h] [rbp+1Fh]
  int v38; // [rsp+CCh] [rbp+23h]

  v8 = WindowManagementLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
  {
    pszPath = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( a3 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v23 = -1LL;
      v24 = -1LL;
      (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a3 + 112LL))(a3, &pszPath);
    }
    wil::ActivityBase<1,70368744177664,5>::zInternalStart(a1);
    v12 = *(_QWORD *)(a1 + 48);
    v13 = *(const struct _TlgProvider_t **)(v12 + 40);
    if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 40), 0x400000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v28 = 0;
      v15 = &pszStr1;
      v31 = 0;
      v21 = CurrentThreadId;
      v26 = &v21;
      v29 = &v20;
      v27 = 4;
      v20 = a2;
      if ( pszPath )
        v15 = pszPath;
      v30 = 4;
      v16 = (const WCHAR *)VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v16);
      v35 = 0;
      v33 = &v18;
      v18 = a4 & 3;
      v38 = 0;
      v19 = (a4 & 4u) >> 2;
      v36 = &v19;
      v34 = 4;
      v37 = 4;
      v17 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
      TlgWrite(v13, &unk_18062842B, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v17, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(a1, v9, v10, v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
