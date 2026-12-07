/*
 * XREFs of ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 * Callers:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GetFailureLogString@wil@@YAJPEA_W_KAEBUFailureInfo@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?RecordLog@details@wil@@YAHJ@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ReportFailure_Return<2>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        _WORD *a8,
        int a9,
        int a10)
{
  int v14; // ebx
  int v15; // ebx
  const struct wil::FailureInfo *v16; // rdx
  wil::details::in1diag3 *v17; // rcx
  const struct wil::FailureInfo *v18; // r9
  bool v19; // zf
  wil::details *v20; // [rsp+30h] [rbp-D0h]
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh]
  int v23; // [rsp+58h] [rbp-A8h]
  int v24; // [rsp+5Ch] [rbp-A4h]
  signed __int32 v25; // [rsp+60h] [rbp-A0h]
  _WORD *v26; // [rsp+68h] [rbp-98h]
  DWORD CurrentThreadId; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  unsigned int v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+94h] [rbp-6Ch]
  __int64 v33; // [rsp+98h] [rbp-68h]
  __int128 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int128 v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 ModuleName; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  char v41[1024]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR OutputString[2048]; // [rsp+4F0h] [rbp+3F0h] BYREF

  memset_0(&v21, 0, 0x98uLL);
  OutputString[0] = 0;
  v41[0] = 0;
  v14 = *a7;
  v23 = v14;
  v24 = a7[1];
  if ( v14 >= 0 )
  {
    v14 = -2147024228;
    LODWORD(v20) = -2147024228;
    wil::details::ReportFailure_Hr<2>(a1, a2, a3, a4, a5, a6, v20);
    v23 = -2147024228;
    v24 = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
  }
  v15 = wil::details::RecordLog((wil::details *)(unsigned int)v14);
  v21 = 2;
  v22 = a10;
  if ( a7[2] == 1 )
  {
    v22 = a10 | 8;
  }
  v25 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( !a8 || (v19 = *a8 == 0, v26 = a8, v19) )
  {
    v26 = 0LL;
  }
  CurrentThreadId = GetCurrentThreadId();
  v30 = a3;
  v31 = a2;
  v32 = v15;
  v28 = a5;
  v29 = a4;
  v39 = a6;
  v40 = a1;
  v33 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( wil::details::g_pfnGetModuleName )
  {
    ModuleName = wil::details::g_pfnGetModuleName(v17);
  }
  else
  {
    ModuleName = 0LL;
  }
  if ( wil::details::g_pfnNotifyFailure )
  {
    wil::details::g_pfnNotifyFailure(&v21);
  }
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
  {
    wil::details::g_pfnGetContextAndNotifyFailure(&v21, v41, 1024LL);
  }
  if ( wil::details::g_pfnLoggingCallback )
  {
    wil::details::g_pfnLoggingCallback(&v21);
  }
  if ( wil::details::g_pfnOriginateCallback && (v22 & 2) == 0 )
  {
    wil::details::g_pfnOriginateCallback(&v21);
  }
  if ( v23 >= 0 )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v17);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (!wil::g_pfnIsDebuggerPresent
      ? (v19 = !IsDebuggerPresent())
      : (v19 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v17) == 0),
        v19)
    || (v22 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(&v21, 0LL, 0LL, v18);
    }
  }
  else
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(&v21, OutputString, 2048LL, v18);
    }
    if ( !OutputString[0] )
    {
      wil::GetFailureLogString((wil *)OutputString, (wchar_t *)0x800, (__int64)&v21, v18);
    }
    OutputDebugStringW(OutputString);
  }
  if ( ((v22 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak )
  {
    wil::details::g_pfnDebugBreak(v17);
  }
  if ( (v22 & 1) != 0 )
  {
    wil::details::WilFailFast((wil::details *)&v21, v16);
  }
}
