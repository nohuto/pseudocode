/*
 * XREFs of ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 * Callers:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?RecordLog@details@wil@@YAHJ@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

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
  int v15; // eax
  int v16; // eax
  int v17; // ebx
  DWORD CurrentThreadId; // eax
  const struct wil::FailureInfo *v19; // rdx
  wil::details::in1diag3 *v20; // rcx
  const struct wil::FailureInfo *v21; // r9
  bool v22; // zf
  wil::details *v23; // [rsp+30h] [rbp-D0h]
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+5Ch] [rbp-A4h]
  signed __int32 v28; // [rsp+60h] [rbp-A0h]
  _WORD *v29; // [rsp+68h] [rbp-98h]
  DWORD v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  unsigned int v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+94h] [rbp-6Ch]
  __int64 v36; // [rsp+98h] [rbp-68h]
  __int128 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  __int128 v39; // [rsp+B8h] [rbp-48h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  __int64 ModuleName; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 v43; // [rsp+E0h] [rbp-20h]
  char v44[1024]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR OutputString[2048]; // [rsp+4F0h] [rbp+3F0h] BYREF

  memset_0(&v24, 0, 0x98uLL);
  OutputString[0] = 0;
  v44[0] = 0;
  v14 = *a7;
  v15 = a7[1];
  v26 = v14;
  v27 = v15;
  if ( v14 >= 0 )
  {
    v14 = -2147024228;
    LODWORD(v23) = -2147024228;
    wil::details::ReportFailure_Hr<2>(a1, a2, a3, a4, a5, a6, v23);
    v26 = -2147024228;
    v27 = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
  }
  v16 = wil::details::RecordLog((wil::details *)(unsigned int)v14);
  v22 = a7[2] == 1;
  v17 = v16;
  v24 = 2;
  v25 = a10;
  if ( v22 )
  {
    v25 = a10 | 8;
  }
  v28 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( !a8 || (v29 = a8, !*a8) )
  {
    v29 = 0LL;
  }
  CurrentThreadId = GetCurrentThreadId();
  v33 = a3;
  v30 = CurrentThreadId;
  v42 = a6;
  v40 = 0LL;
  v38 = 0LL;
  v34 = a2;
  v35 = v17;
  v31 = a5;
  v32 = a4;
  v43 = a1;
  v36 = 0LL;
  v39 = 0LL;
  v37 = 0LL;
  if ( wil::details::g_pfnGetModuleName )
  {
    ModuleName = wil::details::g_pfnGetModuleName(v20);
  }
  else
  {
    ModuleName = 0LL;
  }
  if ( wil::details::g_pfnNotifyFailure )
  {
    wil::details::g_pfnNotifyFailure(&v24);
  }
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
  {
    wil::details::g_pfnGetContextAndNotifyFailure(&v24, v44, 1024LL);
  }
  if ( wil::details::g_pfnLoggingCallback )
  {
    wil::details::g_pfnLoggingCallback(&v24);
  }
  if ( wil::details::g_pfnOriginateCallback && (v25 & 2) == 0 )
  {
    wil::details::g_pfnOriginateCallback(&v24);
  }
  if ( v26 >= 0 )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v20);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (!wil::g_pfnIsDebuggerPresent
      ? (v22 = !IsDebuggerPresent())
      : (v22 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v20) == 0),
        v22)
    || (v25 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(&v24, 0LL, 0LL);
    }
  }
  else
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(&v24, OutputString, 2048LL);
    }
    if ( !OutputString[0] )
    {
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v24, v21);
    }
    OutputDebugStringW(OutputString);
  }
  if ( ((v25 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak )
  {
    wil::details::g_pfnDebugBreak(v20);
  }
  if ( (v25 & 1) != 0 )
  {
    wil::details::WilFailFast((wil::details *)&v24, v19);
  }
}
