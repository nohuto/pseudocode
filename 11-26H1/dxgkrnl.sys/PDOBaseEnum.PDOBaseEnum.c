/*
 * XREFs of ??0PDOBaseEnum@@QEAA@XZ
 * Callers:
 *     ?FinalizeCSAccountingAndSendETW@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?CountPDOs@PDOBaseEnum@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?EnumPDOs@PDOBaseEnum@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

PDOBaseEnum *__fastcall PDOBaseEnum::PDOBaseEnum(PDOBaseEnum *this)
{
  struct DXGGLOBAL *Global; // rsi
  int v3; // r15d
  __int64 v4; // rcx
  DXGGLOBAL *v5; // rax
  struct DXGSESSIONDATA *SessionData; // rbp
  struct DXGADAPTER *v7; // r14
  struct DXGADAPTER *v8; // rbx
  struct DXGADAPTER *v9; // rdx
  struct DXGADAPTER *v10; // rsi
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  SIZE_T v13; // rax
  PVOID v14; // rax
  struct DXGGLOBAL *v15; // rsi
  int v16; // r15d
  __int64 v17; // rdx
  DXGGLOBAL *v18; // rax
  struct DXGSESSIONDATA *v19; // rbp
  struct DXGADAPTER *v20; // r14
  struct DXGADAPTER *v21; // rbx
  struct DXGADAPTER *v22; // rdx
  struct DXGADAPTER *v23; // rsi
  signed __int64 v24; // rax
  signed __int64 v25; // rtt
  DXGADAPTERLISTLOCK *v27[9]; // [rsp+50h] [rbp-48h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
    (DXGAUTOADAPTERLISTLOCK *)v27,
    (struct DXGGLOBAL *)((char *)Global + 680));
  v3 = 0;
  if ( (PEPROCESS)PsGetCurrentProcess(v4, PsInitialSystemProcess) == PsInitialSystemProcess )
  {
    SessionData = 0LL;
  }
  else
  {
    v5 = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(v5);
  }
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v27);
  v7 = (struct DXGGLOBAL *)((char *)Global + 808);
  v8 = (struct DXGADAPTER *)*((_QWORD *)Global + 101);
LABEL_5:
  while ( v8 != v7 && v8 && !v3 )
  {
    v9 = v8;
    v10 = v8;
    v8 = *(struct DXGADAPTER **)v8;
    _m_prefetchw((char *)v9 + 24);
    v11 = *((_QWORD *)v9 + 3);
    while ( v11 )
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)v9 + 3, v11 + 1, v11);
      if ( v12 == v11 )
      {
        if ( DxgkpCanEnumerateAdapter(SessionData, v9) )
        {
          v3 = PDOBaseEnum::CountPDOs(v10, this);
        }
        DXGADAPTER::ReleaseReference(v10);
        goto LABEL_5;
      }
    }
  }
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v27);
  v13 = 8LL * *(unsigned int *)this;
  if ( !is_mul_ok(*(unsigned int *)this, 8uLL) )
  {
    v13 = -1LL;
  }
  v14 = operator new[](v13, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 1) = v14;
  if ( v14 )
  {
    v15 = DXGGLOBAL::GetGlobal();
    DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
      (DXGAUTOADAPTERLISTLOCK *)v27,
      (struct DXGGLOBAL *)((char *)v15 + 680));
    v16 = 0;
    if ( (PEPROCESS)PsGetCurrentProcess(PsInitialSystemProcess, v17) == PsInitialSystemProcess )
    {
      v19 = 0LL;
    }
    else
    {
      v18 = DXGGLOBAL::GetGlobal();
      v19 = DXGGLOBAL::GetSessionData(v18);
    }
    DXGAUTOADAPTERLISTLOCK::AcquireShared(v27);
    v20 = (struct DXGGLOBAL *)((char *)v15 + 808);
    v21 = (struct DXGADAPTER *)*((_QWORD *)v15 + 101);
LABEL_22:
    while ( v21 != v20 && v21 && !v16 )
    {
      v22 = v21;
      v23 = v21;
      v21 = *(struct DXGADAPTER **)v21;
      _m_prefetchw((char *)v22 + 24);
      v24 = *((_QWORD *)v22 + 3);
      while ( v24 )
      {
        v25 = v24;
        v24 = _InterlockedCompareExchange64((volatile signed __int64 *)v22 + 3, v24 + 1, v24);
        if ( v25 == v24 )
        {
          if ( DxgkpCanEnumerateAdapter(v19, v22) )
          {
            v16 = PDOBaseEnum::EnumPDOs(v23, (unsigned int *)this);
          }
          DXGADAPTER::ReleaseReference(v23);
          goto LABEL_22;
        }
      }
    }
    DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v27);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 263;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate PDOBase array",
      263LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return this;
}
