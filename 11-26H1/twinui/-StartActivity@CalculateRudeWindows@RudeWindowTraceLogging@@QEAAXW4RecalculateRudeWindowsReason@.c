/*
 * XREFs of ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002AD10
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x1800291F0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180029BC0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004E4F4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180068C64 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800E7444 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

int __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(__int64 a1, int a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r15
  RTL_SRWLOCK *v7; // rbx
  _DWORD *v8; // rsi
  GUID *v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rsi
  const WCHAR *v12; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  const GUID *v15; // rcx
  __int64 v16; // rax
  int v18; // eax
  __int64 v19; // rsi
  __int64 v20; // rbx
  DWORD v21; // edi
  unsigned __int64 v22; // r8
  __int64 v23; // r15
  volatile signed __int64 *v24; // r14
  _QWORD *v25; // rcx
  signed __int64 v26; // rdx
  signed __int64 *v27; // r8
  signed __int64 v28; // rax
  _QWORD *v29; // rtt
  void (*v30)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void (*v31)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID Context; // [rsp+30h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-61h] BYREF
  __int64 v35; // [rsp+40h] [rbp-59h] BYREF
  __int64 v36; // [rsp+48h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-39h] BYREF
  int v39; // [rsp+68h] [rbp-31h]
  int v40; // [rsp+6Ch] [rbp-2Dh]
  void *v41; // [rsp+70h] [rbp-29h]
  int v42; // [rsp+78h] [rbp-21h]
  int v43; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v44; // [rsp+80h] [rbp-19h]
  __int64 v45; // [rsp+88h] [rbp-11h]
  PSRWLOCK *p_SRWLock; // [rsp+90h] [rbp-9h]
  __int64 v47; // [rsp+98h] [rbp-1h]
  const WCHAR *v48; // [rsp+A0h] [rbp+7h]
  int v49; // [rsp+A8h] [rbp+Fh]
  int v50; // [rsp+ACh] [rbp+13h]
  __int64 *v51; // [rsp+B0h] [rbp+17h]
  __int64 v52; // [rsp+B8h] [rbp+1Fh]

  v3 = *(RTL_SRWLOCK **)(a1 + 280);
  v4 = a2;
  if ( v3 )
  {
    v7 = v3 + 33;
    AcquireSRWLockExclusive(v7);
    Context = 0LL;
  }
  else
  {
    v7 = 0LL;
    SRWLock = 0LL;
  }
  v8 = *(_DWORD **)(a1 + 272);
  Context = 0LL;
  LODWORD(SRWLock) = 0;
  if ( __std_init_once_begin_initialize(
         &`WindowManagementLogging::Instance'::`2'::wrapper,
         0,
         (PBOOL)&SRWLock,
         &Context)
    && (_DWORD)SRWLock )
  {
    Context = &qword_1804DEF20;
    qword_1804DEF28 = 0LL;
    byte_1804DEF30 = 0;
    dword_1804DEF34 = 0;
    qword_1804DEF20 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804DEF38 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DEF20, qword_1804DEF38, v30);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804DEF20);
  }
  v9 = (GUID *)(v8 + 2);
  if ( **((_DWORD **)Context + 1) > 5u )
    EventActivityIdControl(3u, v9);
  else
    *v9 = 0LL;
  *v8 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  Context = 0LL;
  LODWORD(SRWLock) = 0;
  if ( __std_init_once_begin_initialize(
         &`WindowManagementLogging::Instance'::`2'::wrapper,
         0,
         (PBOOL)&SRWLock,
         &Context)
    && (_DWORD)SRWLock )
  {
    Context = &qword_1804DEF20;
    qword_1804DEF20 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804DEF28 = 0LL;
    byte_1804DEF30 = 0;
    dword_1804DEF34 = 0;
    qword_1804DEF38 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DEF20, qword_1804DEF38, v31);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804DEF20);
  }
  LODWORD(v10) = (_DWORD)Context;
  v11 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    v35 = a3;
    v12 = (const WCHAR *)(&RudeWindowTraceLogging::s_recalculateReasonStrings)[v4];
    CurrentThreadId = GetCurrentThreadId();
    v14 = *(_QWORD *)(a1 + 272);
    LODWORD(SRWLock) = CurrentThreadId;
    v36 = 0x1000000LL;
    if ( !*(_BYTE *)(v14 + 4) || _tlgGuidIsZero((const struct _GUID *)(v14 + 24)) )
      v15 = 0LL;
    v52 = 8LL;
    v51 = &v35;
    if ( v12 )
    {
      v16 = -1LL;
      while ( v12[++v16] != 0 )
        ;
      v18 = 2 * v16 + 2;
    }
    else
    {
      v12 = &pszDefault;
      v18 = 2;
    }
    v49 = v18;
    v48 = v12;
    p_SRWLock = &SRWLock;
    v50 = 0;
    v44 = &v36;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData = *(unsigned __int16 **)(v11 + 8);
    v47 = 4LL;
    v45 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v39 = *UserData;
    v41 = &unk_180481CB3;
    v40 = 2;
    v42 = 89;
    v43 = 1;
    LODWORD(Context) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v10) = EventWriteTransfer(
                     *(_QWORD *)(v11 + 32),
                     &EventDescriptor,
                     (LPCGUID)(v14 + 8),
                     v15,
                     6u,
                     (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*(_DWORD *)(a1 + 312) )
  {
    v19 = wil::details::g_pThreadFailureCallbacks;
    v20 = a1 + 288;
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      v21 = GetCurrentThreadId();
      v22 = v21 % 0xAuLL;
      v23 = 8 * v22;
      v10 = *(_QWORD **)(8 * v22 + v19);
      v24 = (volatile signed __int64 *)(8 * v22 + v19);
      while ( v10 )
      {
        if ( *(_DWORD *)v10 == v21 )
        {
          v25 = v10 + 2;
          goto LABEL_28;
        }
        v10 = (_QWORD *)v10[1];
      }
      v10 = wil::details::ProcessHeapAlloc(0, 0x18uLL, v22);
      v26 = (signed __int64)v10;
      if ( v10 )
      {
        *(_DWORD *)v10 = v21;
        v25 = v10 + 2;
        v27 = (signed __int64 *)(v23 + v19);
        *((_DWORD *)v10 + 1) = 0;
        v10[1] = 0LL;
        v10[2] = 0LL;
        do
        {
          v28 = *v27;
          *(_QWORD *)(v26 + 8) = *v27;
          v29 = (_QWORD *)v28;
          v10 = (_QWORD *)_InterlockedCompareExchange64(v24, v26, v28);
        }
        while ( v29 != v10 );
      }
      else
      {
        v25 = 0LL;
      }
LABEL_28:
      *(_QWORD *)v20 = v25;
      if ( v25 )
      {
        *(_QWORD *)(v20 + 16) = *v25;
        *v25 = v20;
        LODWORD(v10) = GetCurrentThreadId();
        *(_DWORD *)(v20 + 24) = (_DWORD)v10;
      }
    }
    else
    {
      *(_QWORD *)v20 = 0LL;
    }
  }
  return (int)v10;
}
