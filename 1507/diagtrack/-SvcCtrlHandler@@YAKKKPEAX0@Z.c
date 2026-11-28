/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180008570
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800082C0 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA@AEAVtimed_mutex@1@@Z @ 0x180009C14 (--0-$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AE80 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800256A0 (-LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ProcessUserSessionID@CScenarioManager@Diagnostics@Microsoft@@QEAAJPEAUtagWTSSESSION_NOTIFICATION@@K@Z @ 0x180047FB8 (-ProcessUserSessionID@CScenarioManager@Diagnostics@Microsoft@@QEAAJPEAUtagWTSSESSION_NOTIFICATIO.c)
 */

__int64 __fastcall SvcCtrlHandler(int a1, __int64 a2, struct tagWTSSESSION_NOTIFICATION *a3, LPVOID a4)
{
  int v4; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  volatile signed __int32 *v12; // r8
  signed __int32 *v13; // roff
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // r8
  signed __int32 *v18; // roff
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  const char *v21; // r9
  volatile signed __int32 *v22; // [rsp+20h] [rbp-28h] BYREF
  char v23; // [rsp+28h] [rbp-20h]
  volatile signed __int32 *v24; // [rsp+30h] [rbp-18h] BYREF
  char v25; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v5 = a1 - 1;
  if ( !v5 )
  {
LABEL_27:
    ReportSvcStatus(3u, 0, 0);
    if ( g_stopEvent && !SetEvent(g_stopEvent) )
      wil::details::in1diag3::Return_GetLastError(
        retaddr,
        (void *)0xE9,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        v21);
    return 0LL;
  }
  v6 = v5 - 3;
  if ( !v6 )
  {
    ReportSvcStatus(g_SvcStatus.dwCurrentState, 0, 0);
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_26;
  v8 = v7 - 8;
  if ( !v8 )
  {
    utl::unique_lock<utl::timed_mutex>::unique_lock<utl::timed_mutex>(&v24, a2, a3, a3);
    if ( !v25 )
      return 0LL;
    v17 = v24;
    v18 = (signed __int32 *)v24;
    _m_prefetchw((const void *)v24);
    v19 = *v18;
    do
    {
      v20 = v19;
      v19 = _InterlockedCompareExchange(v17, v19 & 0x7FFFFFFF, v19);
    }
    while ( v20 != v19 );
    if ( (v19 & 0x7FFFFFFF) == 0 )
      return 0LL;
    v16 = v24;
    goto LABEL_14;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801436D0, 0LL, 0LL) )
    {
      _m_prefetchw((char *)qword_1801436D0 + 540);
      if ( _InterlockedOr((volatile signed __int32 *)qword_1801436D0 + 135, 0) )
        Microsoft::Diagnostics::CScenarioManager::ProcessUserSessionID(qword_1801436D0, a3, a2);
    }
    if ( !g_onTerminalServer && v4 == 5 )
      Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient(pv);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_26:
    *(_BYTE *)(qword_180143700 + 24) = 1;
    goto LABEL_27;
  }
  if ( v10 != 1 )
    return 120LL;
  utl::unique_lock<utl::timed_mutex>::unique_lock<utl::timed_mutex>(&v22, a2, a3, a3);
  if ( v23 )
  {
    v12 = v22;
    v13 = (signed __int32 *)v22;
    _m_prefetchw((const void *)v22);
    v14 = *v13;
    do
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange(v12, v14 & 0x7FFFFFFF, v14);
    }
    while ( v15 != v14 );
    if ( (v14 & 0x7FFFFFFF) != 0 )
    {
      v16 = v22;
LABEL_14:
      AcquireSRWLockExclusive((PSRWLOCK)v16 + 1);
      ReleaseSRWLockExclusive((PSRWLOCK)v16 + 1);
      WakeConditionVariable((PCONDITION_VARIABLE)v16 + 2);
    }
  }
  return 0LL;
}
