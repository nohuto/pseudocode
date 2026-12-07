/*
 * XREFs of ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 * Callers:
 *     DxgkNotifySessionStateChange
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CleanupPresentHistoryTokenQueueSession@DXGPRESENTHISTORYTOKENQUEUE@@SAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::DestroySession(DXGSESSIONMGR *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int CurrentProcessSessionId; // eax
  __int64 v6; // rsi
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  struct DXGSESSIONDATA *v8; // rdi
  struct DXGGLOBAL *Global; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  DXGSESSIONDATA *v13; // rcx
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-18h] BYREF

  CurrentProcessSessionId = PsGetCurrentProcessSessionId(this, a2, a3, a4);
  v6 = CurrentProcessSessionId;
  SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(this, CurrentProcessSessionId);
  v8 = SessionDataForSpecifiedSession;
  if ( SessionDataForSpecifiedSession )
  {
    if ( SessionDataForSpecifiedSession == *((struct DXGSESSIONDATA **)this + 17) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5560;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pConsoleSessionData != pSessionData",
        5560LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v8 == *((struct DXGSESSIONDATA **)this + 17) )
      {
        Global = DXGGLOBAL::GetGlobal();
        DXGSESSIONMGR::SetConsoleSession(*((struct DXGSESSIONDATA ***)Global + 123), 0);
      }
    }
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
  DXGPRESENTHISTORYTOKENQUEUE::CleanupPresentHistoryTokenQueueSession();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (DXGSESSIONMGR *)((char *)this + 88), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  if ( (unsigned int)v6 >= *((_DWORD *)this + 20) )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v6);
  }
  WdLogSingleEntry3(4LL, v6, v10, *((unsigned int *)this + 20));
  WdLogGlobalForLineNumber = 5583;
  if ( (unsigned int)v6 < *((_DWORD *)this + 20) )
  {
    v13 = *(DXGSESSIONDATA **)(*((_QWORD *)this + 6) + 8 * v6);
    if ( v13 )
    {
      DXGSESSIONDATA::`scalar deleting destructor'(v13, v11, v12);
      *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v6) = 0LL;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
}
