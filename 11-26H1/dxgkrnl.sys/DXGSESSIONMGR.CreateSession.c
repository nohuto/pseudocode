/*
 * XREFs of ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 * Callers:
 *     DxgkNotifySessionStateChange
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSESSIONDATA@@QEAA@K@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IncreaseNumSessions@DXGSESSIONMGR@@AEAAJK@Z
 *     ?InitializeForSession@DXGVALIDATION@@QEAAJPEAVDXGSESSIONDATA@@@Z
 *     ?StartPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONMGR::CreateSession(DXGSESSIONMGR *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 CurrentProcessSessionId; // rsi
  int v6; // edi
  __int64 v8; // rdi
  __int64 v9; // r8
  struct DXGGLOBAL *Global; // rax
  int v11; // ebp
  _QWORD *i; // rsi
  DXGSESSIONDATA *v13; // rax
  DXGSESSIONDATA *v14; // rcx
  __int64 v15; // rcx
  _BYTE v16[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v17[56]; // [rsp+60h] [rbp-38h] BYREF

  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(this, a2, a3, a4);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (DXGSESSIONMGR *)((char *)this + 88), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
  if ( (unsigned int)CurrentProcessSessionId >= *((_DWORD *)this + 20) )
  {
    v6 = DXGSESSIONMGR::IncreaseNumSessions(this, CurrentProcessSessionId);
    if ( v6 < 0 )
    {
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
      return (unsigned int)v6;
    }
  }
  if ( (unsigned int)CurrentProcessSessionId >= *((_DWORD *)this + 20) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5476;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"SessionId < m_SessionDataArraySize",
      5476LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v8 = CurrentProcessSessionId;
  if ( *(_QWORD *)(*((_QWORD *)this + 6) + 8 * CurrentProcessSessionId) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5477;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pSessionData[SessionId] == NULL",
      5477LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * CurrentProcessSessionId);
  if ( v9 )
  {
    WdLogSingleEntry2(3LL, CurrentProcessSessionId, v9);
    WdLogGlobalForLineNumber = 5481;
    goto LABEL_10;
  }
  v13 = (DXGSESSIONDATA *)operator new(0x4B60uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v13 )
  {
    v14 = DXGSESSIONDATA::DXGSESSIONDATA(v13, CurrentProcessSessionId);
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)this + 6) + 8 * CurrentProcessSessionId) = v14;
  if ( *(_QWORD *)(*((_QWORD *)this + 6) + 8 * CurrentProcessSessionId) )
  {
LABEL_10:
    Global = DXGGLOBAL::GetGlobal();
    v11 = DXGVALIDATION::InitializeForSession(
            (struct DXGGLOBAL *)((char *)Global + 1668),
            *(struct DXGSESSIONDATA **)(*((_QWORD *)this + 6) + 8 * CurrentProcessSessionId));
    if ( v11 >= 0 )
    {
      for ( i = (_QWORD *)*((_QWORD *)this + 40); i != (_QWORD *)((char *)this + 320); i = (_QWORD *)*i )
      {
        v15 = i[4];
        if ( v15 == 0x100000000LL || v15 == v8 )
        {
          DXGSESSIONDATA::StartPnPTransitionOnSession(
            *(DXGSESSIONDATA **)(*((_QWORD *)this + 6) + 8 * v8),
            (struct _PNP_TRANS_TOKEN *)(i - 1));
        }
      }
      WdLogSingleEntry3(4LL, v8, *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v8), *((unsigned int *)this + 20));
      WdLogGlobalForLineNumber = 5528;
    }
    goto LABEL_23;
  }
  *((_DWORD *)this + 37) |= 1u;
  WdLogSingleEntry1(6LL, CurrentProcessSessionId);
  WdLogGlobalForLineNumber = 5490;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Unable to allocate dxg session data for session 0x%I64x",
    CurrentProcessSessionId,
    0LL,
    0LL,
    0LL,
    0LL);
  v11 = -1073741801;
LABEL_23:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
  return (unsigned int)v11;
}
