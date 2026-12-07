/*
 * XREFs of ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 * Callees:
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     atexit
 */

int __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(__int64 a1, int a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r15
  RTL_SRWLOCK *v7; // rbx
  _DWORD *v8; // rsi
  GUID *v9; // rdx
  _QWORD *i; // rax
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
  unsigned __int64 v22; // r15
  _QWORD *v23; // rcx
  signed __int64 v24; // rdx
  signed __int64 *v25; // r8
  signed __int64 v26; // rax
  _QWORD *v27; // rtt
  void (*v28)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void (*v29)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID Context; // [rsp+30h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-61h] BYREF
  __int64 v33; // [rsp+40h] [rbp-59h] BYREF
  __int64 v34; // [rsp+48h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  void *v37; // [rsp+70h] [rbp-29h]
  int v38; // [rsp+78h] [rbp-21h]
  int v39; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v40; // [rsp+80h] [rbp-19h]
  __int64 v41; // [rsp+88h] [rbp-11h]
  PSRWLOCK *p_SRWLock; // [rsp+90h] [rbp-9h]
  __int64 v43; // [rsp+98h] [rbp-1h]
  const WCHAR *v44; // [rsp+A0h] [rbp+7h]
  int v45; // [rsp+A8h] [rbp+Fh]
  int v46; // [rsp+ACh] [rbp+13h]
  __int64 *v47; // [rsp+B0h] [rbp+17h]
  __int64 v48; // [rsp+B8h] [rbp+1Fh]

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
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DEF20, qword_1804DEF38, v28);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804DEF20);
  }
  v9 = (GUID *)(v8 + 2);
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    EventActivityIdControl(3u, v9);
  }
  else
  {
    *v9 = 0LL;
  }
  *v8 = 1;
  if ( v7 )
  {
    ReleaseSRWLockExclusive(v7);
  }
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
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DEF20, qword_1804DEF38, v29);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804DEF20);
  }
  LODWORD(i) = (_DWORD)Context;
  v11 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    v33 = a3;
    v12 = (const WCHAR *)(&RudeWindowTraceLogging::s_recalculateReasonStrings)[v4];
    CurrentThreadId = GetCurrentThreadId();
    v14 = *(_QWORD *)(a1 + 272);
    LODWORD(SRWLock) = CurrentThreadId;
    v34 = 0x1000000LL;
    if ( !*(_BYTE *)(v14 + 4) || _tlgGuidIsZero((const struct _GUID *)(v14 + 24)) )
    {
      v15 = 0LL;
    }
    v48 = 8LL;
    v47 = &v33;
    if ( v12 )
    {
      v16 = -1LL;
      while ( v12[++v16] != 0 )
      {
        ;
      }
      v18 = 2 * v16 + 2;
    }
    else
    {
      v12 = &pszDefault;
      v18 = 2;
    }
    v45 = v18;
    v44 = v12;
    p_SRWLock = &SRWLock;
    v46 = 0;
    v40 = &v34;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData.Ptr = *(_QWORD *)(v11 + 8);
    v43 = 4LL;
    v41 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v37 = &unk_180481CB3;
    UserData.Reserved = 2;
    v38 = 89;
    v39 = 1;
    LODWORD(Context) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(i) = EventWriteTransfer(*(_QWORD *)(v11 + 32), &EventDescriptor, (LPCGUID)(v14 + 8), v15, 6u, &UserData);
  }
  if ( !*(_DWORD *)(a1 + 312) )
  {
    v19 = wil::details::g_pThreadFailureCallbacks;
    v20 = a1 + 288;
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      v21 = GetCurrentThreadId();
      v22 = 8 * (v21 % 0xAuLL);
      for ( i = *(_QWORD **)(v22 + v19); i; i = (_QWORD *)i[1] )
      {
        if ( *(_DWORD *)i == v21 )
        {
          v23 = i + 2;
          goto LABEL_28;
        }
      }
      i = wil::details::ProcessHeapAlloc(0, 0x18uLL);
      v24 = (signed __int64)i;
      if ( i )
      {
        *(_DWORD *)i = v21;
        v23 = i + 2;
        v25 = (signed __int64 *)(v22 + v19);
        *((_DWORD *)i + 1) = 0;
        i[1] = 0LL;
        i[2] = 0LL;
        do
        {
          v26 = *v25;
          *(_QWORD *)(v24 + 8) = *v25;
          v27 = (_QWORD *)v26;
          i = (_QWORD *)_InterlockedCompareExchange64((volatile signed __int64 *)(v22 + v19), v24, v26);
        }
        while ( v27 != i );
      }
      else
      {
        v23 = 0LL;
      }
LABEL_28:
      *(_QWORD *)v20 = v23;
      if ( v23 )
      {
        *(_QWORD *)(v20 + 16) = *v23;
        *v23 = v20;
        LODWORD(i) = GetCurrentThreadId();
        *(_DWORD *)(v20 + 24) = (_DWORD)i;
      }
    }
    else
    {
      *(_QWORD *)v20 = 0LL;
    }
  }
  return (int)i;
}
