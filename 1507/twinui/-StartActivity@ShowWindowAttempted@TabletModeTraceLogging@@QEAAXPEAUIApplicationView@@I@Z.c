/*
 * XREFs of ?StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@I@Z @ 0x1804C18DC
 * Callers:
 *     ??$?0AEAPEAUIApplicationView@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@AEAI@Z @ 0x1804BC2F8 (--$-0AEAPEAUIApplicationView@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@AEAA@U-$integral_.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x1800742C8 (-zInternalStart@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180578CD8 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 */

void __fastcall TabletModeTraceLogging::ShowWindowAttempted::StartActivity(
        TabletModeTraceLogging::ShowWindowAttempted *this,
        struct IApplicationView *a2,
        int a3)
{
  unsigned __int16 **v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  const struct _TlgProvider_t *v9; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v11; // rdx
  int v12; // r10d
  const GUID *v13; // rax
  DWORD v14; // [rsp+30h] [rbp-39h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h]
  __int64 v17; // [rsp+48h] [rbp-21h]
  char pData[32]; // [rsp+50h] [rbp-19h] BYREF
  DWORD *v19; // [rsp+70h] [rbp+7h]
  int v20; // [rsp+78h] [rbp+Fh]
  int v21; // [rsp+7Ch] [rbp+13h]
  char v22[16]; // [rsp+80h] [rbp+17h] BYREF
  int *v23; // [rsp+90h] [rbp+27h]
  int v24; // [rsp+98h] [rbp+2Fh]
  int v25; // [rsp+9Ch] [rbp+33h]
  int v26; // [rsp+E0h] [rbp+77h] BYREF

  v26 = a3;
  pwsz = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v16 = -1LL;
  v17 = -1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)&pwsz, v5);
  wil::ActivityBase<0,0,5>::zInternalStart((__int64)this);
  v9 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v9 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v21 = 0;
    v11 = &pszStr1;
    v14 = CurrentThreadId;
    v19 = &v14;
    v20 = 4;
    if ( pwsz )
      v11 = pwsz;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v11);
    v25 = 0;
    v23 = &v26;
    v24 = v12;
    v13 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_18062AF8C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this, v6, v7, v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
