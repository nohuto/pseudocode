/*
 * XREFs of ?VailEnsureConnection@DXGSESSIONDATA@@QEAAJXZ
 * Callers:
 *     ?VailRegisterCompositionSurfaceProxy@DXGSESSIONDATA@@QEAAJPEAVDXGCOMPOSITIONSURFACEPROXY@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?EnableVmBusChannel@DXGVAILGUESTOBJECT@@QEAAJ_N@Z
 *     ?ReleaseVailGuestReference@DXGSESSIONDATA@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONDATA::VailEnsureConnection(DXGSESSIONDATA *this)
{
  struct DXGFASTMUTEX *v1; // rsi
  _EX_RUNDOWN_REF *v3; // rcx
  BOOLEAN v4; // al
  __int64 v5; // rdx
  __int64 v6; // rbx
  struct _KTHREAD **v7; // rcx
  int v8; // eax
  _BYTE v10[24]; // [rsp+50h] [rbp-18h] BYREF

  v1 = (DXGSESSIONDATA *)((char *)this + 18920);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (DXGSESSIONDATA *)((char *)this + 18920), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
  if ( *((_QWORD *)this + 2372) )
  {
    ++*((_DWORD *)this + 4742);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
  v3 = (_EX_RUNDOWN_REF *)*((_QWORD *)this + 2372);
  if ( v3 && ExAcquireRundownProtection(v3 + 8) )
  {
    v4 = ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*((_QWORD *)this + 2372) + 72LL) + 64LL));
    v5 = *((_QWORD *)this + 2372);
    if ( v4 )
    {
      LODWORD(v6) = 0;
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v5 + 72) + 64LL));
    }
    else
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (struct DXGFASTMUTEX *const)(v5 + 16), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
      WdLogSingleEntry0(3LL);
      v7 = (struct _KTHREAD **)*((_QWORD *)this + 2372);
      WdLogGlobalForLineNumber = 2407;
      v8 = DXGVAILGUESTOBJECT::EnableVmBusChannel(v7);
      v6 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry1(2LL, v8);
        WdLogGlobalForLineNumber = 2416;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Reconnect failed with (0x%I64x).",
          v6,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v6) = -1071775727;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
    }
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)this + 2372) + 64LL));
  }
  else
  {
    LODWORD(v6) = -2147483611;
    WdLogSingleEntry2(3LL, 1LL, -2147483611LL);
    WdLogGlobalForLineNumber = 2427;
  }
  if ( *((_QWORD *)this + 2372) )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, v1, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
    DXGSESSIONDATA::ReleaseVailGuestReference(this);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
  }
  return (unsigned int)v6;
}
