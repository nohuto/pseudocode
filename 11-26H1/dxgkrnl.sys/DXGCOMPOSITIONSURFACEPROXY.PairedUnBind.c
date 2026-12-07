/*
 * XREFs of ?PairedUnBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?VailSendUnbindCompositionSurface@DXGSESSIONDATA@@QEAAJIH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::PairedUnBind(DXGCOMPOSITIONSURFACEPROXY *this, __int64 a2)
{
  __int64 v2; // r14
  struct DXGPROCESS *Current; // rsi
  int v6; // ebx
  DXGGLOBAL *Global; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  DXGSESSIONDATA *SessionData; // r15
  unsigned int CurrentProcessSessionId; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // eax
  __int64 v19; // rcx
  _BYTE *v20; // rsi
  _QWORD *v21; // rax
  unsigned int v22; // edx
  int v23; // eax
  _BYTE v24[72]; // [rsp+50h] [rbp-48h] BYREF

  v2 = (unsigned __int8)a2;
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1650;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v6 = 0;
  KeEnterCriticalRegion();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (struct DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
  if ( *((_DWORD *)Current + 122) && (*((_DWORD *)Current + 102) & 4) != 0 )
  {
    if ( !*((_BYTE *)Current + 584) )
    {
      v6 = -2147483611;
      WdLogSingleEntry1(3LL, -2147483611LL);
      WdLogGlobalForLineNumber = 1650;
LABEL_9:
      KeLeaveCriticalRegion();
LABEL_19:
      WdLogSingleEntry2(3LL, v6, (__int64)this);
      WdLogGlobalForLineNumber = 1681;
      goto LABEL_20;
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( !SessionData )
    {
      v6 = -1073741811;
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v9, v8, v10, v11);
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 1650;
      v18 = PsGetCurrentProcessSessionId(v15, v14, v16, v17);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
        v18,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_9;
    }
    v19 = *((unsigned int *)this + 5);
    v20 = (char *)this + 41;
    if ( !(_DWORD)v19 || !*v20 )
    {
      WdLogSingleEntry4(
        3LL,
        *((unsigned int *)this + 5),
        (__int64)this,
        *((unsigned __int8 *)this + 40),
        (unsigned __int8)*v20);
      WdLogGlobalForLineNumber = 1674;
      goto LABEL_16;
    }
    v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v19, v8, v10);
    v21[3] = *((unsigned int *)this + 5);
    v21[4] = this;
    v21[5] = v2;
    v22 = *((_DWORD *)this + 5);
    WdLogGlobalForLineNumber = 1659;
    v23 = DXGSESSIONDATA::VailSendUnbindCompositionSurface(SessionData, v22, (unsigned int)v2);
    v6 = v23;
    if ( v23 < 0 )
    {
      WdLogSingleEntry4(3LL, *((unsigned int *)this + 5), (__int64)this, v2, v23);
      WdLogGlobalForLineNumber = 1664;
      goto LABEL_9;
    }
    if ( !(_BYTE)v2 )
    {
      *v20 = 0;
LABEL_16:
      KeLeaveCriticalRegion();
      goto LABEL_20;
    }
  }
  KeLeaveCriticalRegion();
  if ( v6 < 0 )
  {
    goto LABEL_19;
  }
LABEL_20:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
  return (unsigned int)v6;
}
