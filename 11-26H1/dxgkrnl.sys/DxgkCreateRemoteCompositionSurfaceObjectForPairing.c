/*
 * XREFs of ?DxgkCreateRemoteCompositionSurfaceObjectForPairing@@YAJPEAVCompositionSurfaceObject@@PEAPEAUIPairedSurfaceObject@@PEAPEAX@Z
 * Callers:
 *     NtDxgkVailPromoteCompositionSurface
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Initialize@DXGCOMPOSITIONSURFACEPROXY@@QEAAJXZ
 *     ?Release@DXGCOMPOSITIONSURFACEPROXY@@QEAAJXZ
 *     ?VailSendCreateCompositionSurface@DXGSESSIONDATA@@QEAAJPEAIPEAPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCreateRemoteCompositionSurfaceObjectForPairing(
        struct CompositionSurfaceObject *a1,
        struct IPairedSurfaceObject **a2,
        void **a3)
{
  void *v6; // rbp
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edi
  struct DXGPROCESS *Current; // rsi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v18; // eax
  int v19; // eax
  void *v20; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v21[96]; // [rsp+58h] [rbp-60h] BYREF
  unsigned int v22; // [rsp+D8h] [rbp+20h] BYREF

  v22 = 0;
  v20 = 0LL;
  v6 = 0LL;
  v8 = operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v8 )
  {
    v12 = -1073741801;
    WdLogSingleEntry1(3LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1833;
    *a3 = 0LL;
    return v12;
  }
  v8[2] = 1;
  *(_QWORD *)v8 = &DXGCOMPOSITIONSURFACEPROXY::`vftable';
  *((_WORD *)v8 + 6) = 0;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)v8 + 3) = 0LL;
  *((_QWORD *)v8 + 4) = 0LL;
  *((_WORD *)v8 + 20) = 0;
  *((_QWORD *)v8 + 6) = 0LL;
  v8[14] = 0;
  v9 = DXGCOMPOSITIONSURFACEPROXY::Initialize((DXGCOMPOSITIONSURFACEPROXY *)v8, v7);
  v12 = v9;
  if ( v9 >= 0 )
  {
    Current = DXGPROCESS::GetCurrent(v11, v10);
    if ( !Current )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1848;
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
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (struct DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
    if ( *((_DWORD *)Current + 122) && (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      if ( *((_BYTE *)Current + 584) )
      {
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        if ( SessionData )
        {
          v19 = DXGSESSIONDATA::VailSendCreateCompositionSurface(SessionData, &v22, &v20);
          v12 = v19;
          if ( v19 < 0 )
          {
            WdLogSingleEntry1(3LL, v19);
            WdLogGlobalForLineNumber = 1854;
          }
          v6 = v20;
        }
        else
        {
          v12 = -1073741811;
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
          WdLogGlobalForLineNumber = 1848;
          v18 = PsGetCurrentProcessSessionId();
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
        }
      }
      else
      {
        v12 = -2147483611;
        WdLogSingleEntry1(3LL, -2147483611LL);
        WdLogGlobalForLineNumber = 1848;
      }
    }
    KeLeaveCriticalRegion();
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
    if ( (v12 & 0x80000000) == 0 )
    {
      v8[5] = v22;
      *((_QWORD *)v8 + 4) = v6;
      *((_QWORD *)v8 + 3) = a1;
      *a2 = (struct IPairedSurfaceObject *)v8;
      *a3 = v6;
      return v12;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, v9);
    WdLogGlobalForLineNumber = 1842;
  }
  *a3 = 0LL;
  DXGCOMPOSITIONSURFACEPROXY::Release((DXGCOMPOSITIONSURFACEPROXY *)v8);
  return v12;
}
