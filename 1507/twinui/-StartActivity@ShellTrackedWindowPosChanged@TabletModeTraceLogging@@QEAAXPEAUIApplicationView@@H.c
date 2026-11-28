/*
 * XREFs of ?StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@HAEBUtagRECT@@K@Z @ 0x1804C1758
 * Callers:
 *     ??$?0AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@Z @ 0x1804BC210 (--$-0AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeTrace.c)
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

void __fastcall TabletModeTraceLogging::ShellTrackedWindowPosChanged::StartActivity(
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *this,
        struct IApplicationView *a2,
        int a3,
        const struct tagRECT *a4,
        char a5)
{
  unsigned __int16 **v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  const struct _TlgProvider_t *v12; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v14; // rdx
  int v15; // r10d
  const GUID *v16; // rax
  DWORD v17; // [rsp+30h] [rbp-91h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-89h] BYREF
  __int64 v19; // [rsp+40h] [rbp-81h]
  __int64 v20; // [rsp+48h] [rbp-79h]
  char pData[32]; // [rsp+50h] [rbp-71h] BYREF
  DWORD *v22; // [rsp+70h] [rbp-51h]
  int v23; // [rsp+78h] [rbp-49h]
  int v24; // [rsp+7Ch] [rbp-45h]
  char v25[16]; // [rsp+80h] [rbp-41h] BYREF
  int *v26; // [rsp+90h] [rbp-31h]
  int v27; // [rsp+98h] [rbp-29h]
  int v28; // [rsp+9Ch] [rbp-25h]
  const struct tagRECT *v29; // [rsp+A0h] [rbp-21h]
  int v30; // [rsp+A8h] [rbp-19h]
  int v31; // [rsp+ACh] [rbp-15h]
  LONG *p_top; // [rsp+B0h] [rbp-11h]
  int v33; // [rsp+B8h] [rbp-9h]
  int v34; // [rsp+BCh] [rbp-5h]
  LONG *p_right; // [rsp+C0h] [rbp-1h]
  int v36; // [rsp+C8h] [rbp+7h]
  int v37; // [rsp+CCh] [rbp+Bh]
  LONG *p_bottom; // [rsp+D0h] [rbp+Fh]
  int v39; // [rsp+D8h] [rbp+17h]
  int v40; // [rsp+DCh] [rbp+1Bh]
  char *v41; // [rsp+E0h] [rbp+1Fh]
  int v42; // [rsp+E8h] [rbp+27h]
  int v43; // [rsp+ECh] [rbp+2Bh]
  int v44; // [rsp+130h] [rbp+6Fh] BYREF

  v44 = a3;
  pwsz = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v19 = -1LL;
  v20 = -1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)&pwsz, v8);
  wil::ActivityBase<0,0,5>::zInternalStart((__int64)this);
  v12 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v12 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    v14 = &pszStr1;
    v17 = CurrentThreadId;
    v22 = &v17;
    v23 = 4;
    if ( pwsz )
      v14 = pwsz;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v14);
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v40 = 0;
    v43 = 0;
    p_top = &a4->top;
    p_right = &a4->right;
    p_bottom = &a4->bottom;
    v41 = &a5;
    v26 = &v44;
    v27 = v15;
    v29 = a4;
    v30 = v15;
    v33 = v15;
    v36 = v15;
    v39 = v15;
    v42 = v15;
    v16 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_18062B233, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v16, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this, v9, v10, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
