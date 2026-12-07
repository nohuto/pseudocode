/*
 * XREFs of DxgkDestroyCsrssProcess
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??_GSESSION_ADAPTER@@QEAAPEAXI@Z
 *     ?Cleanup@SESSION_ADAPTER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?RemoveAllSourceViewFromSession@DXGSESSIONDATA@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void DxgkDestroyCsrssProcess()
{
  DXGGLOBAL *Global; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct DXGSESSIONDATA *SessionData; // rdi
  __int64 v4; // rbx
  _QWORD *v5; // rbx
  _QWORD *v6; // r14
  SESSION_ADAPTER *v7; // rbp
  _QWORD *v8; // rcx
  _QWORD *v9; // rax

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 700;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSessionData != NULL", 700LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = *((_QWORD *)SessionData + 2332);
  if ( v4 != PsGetCurrentProcess(v2, v1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 701;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSessionData->GetEProcessCSRSS() == PsGetCurrentProcess()",
      701LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGSESSIONDATA::RemoveAllSourceViewFromSession(SessionData);
  v5 = (_QWORD *)*((_QWORD *)SessionData + 2323);
  while ( v5 != (_QWORD *)((char *)SessionData + 18584) )
  {
    v6 = (_QWORD *)*v5;
    v7 = (SESSION_ADAPTER *)(v5 - 4);
    SESSION_ADAPTER::Cleanup((SESSION_ADAPTER *)(v5 - 4));
    v8 = (_QWORD *)*v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v9 = (_QWORD *)v5[1], (_QWORD *)*v9 != v5) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    v5 = v6;
    v8[1] = v9;
    if ( v7 )
    {
      SESSION_ADAPTER::`scalar deleting destructor'(v7);
    }
  }
  *((_QWORD *)SessionData + 2333) = 0LL;
}
