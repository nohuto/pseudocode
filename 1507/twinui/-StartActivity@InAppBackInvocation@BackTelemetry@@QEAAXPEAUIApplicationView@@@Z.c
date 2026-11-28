/*
 * XREFs of ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18049A6D8
 * Callers:
 *     ??$?0AEAPEAUIApplicationView@@@InAppBackInvocation@BackTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@@Z @ 0x1804998FC (--$-0AEAPEAUIApplicationView@@@InAppBackInvocation@BackTelemetry@@AEAA@U-$integral_constant@D$0A.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x1800660AC (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z @ 0x180496F70 (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z.c)
 */

void __fastcall BackTelemetry::InAppBackInvocation::StartActivity(
        BackTelemetry::InAppBackInvocation *this,
        struct IApplicationView *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  __int64 v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rax
  const GUID *v10; // rax
  DWORD v11; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+40h] [rbp-19h]
  __int64 v14; // [rsp+48h] [rbp-11h]
  char pData[32]; // [rsp+50h] [rbp-9h] BYREF
  DWORD *v16; // [rsp+70h] [rbp+17h]
  int v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+7Ch] [rbp+23h]
  char v19[16]; // [rsp+80h] [rbp+27h] BYREF

  v4 = WindowManagementLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    pszPath = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v13 = -1LL;
    v14 = -1LL;
    (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
    wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
    v5 = *((_QWORD *)this + 6);
    v6 = *(const struct _TlgProvider_t **)(v5 + 40);
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 40), 0x200000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v18 = 0;
      v8 = &pszStr1;
      v11 = CurrentThreadId;
      v17 = 4;
      v16 = &v11;
      if ( pszPath )
        v8 = pszPath;
      v9 = (const WCHAR *)VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(v8);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v9);
      v10 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
      TlgWrite(v6, &unk_18062889A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread((__int64)this);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
