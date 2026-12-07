/*
 * XREFs of ?MonitorStateChangeThread@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?MonitorStateChangeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall MonitorStateChangeThread(_QWORD *a1)
{
  __int64 v1; // rsi
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // r15
  struct DXGADAPTER *v8; // r14
  struct DXGADAPTER *v9; // rbx
  struct DXGADAPTER *v10; // rdx
  struct DXGADAPTER *v11; // rsi
  struct DXGADAPTER *v12; // r8
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  DXGADAPTERLISTLOCK *v15[9]; // [rsp+50h] [rbp-48h] BYREF

  v1 = a1[4];
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v15, (struct DXGADAPTERLISTLOCK *)(v1 + 680));
  v3 = 0;
  if ( (PEPROCESS)PsGetCurrentProcess(v5, v4) == PsInitialSystemProcess )
  {
    SessionData = 0LL;
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
  }
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v15);
  v8 = (struct DXGADAPTER *)(v1 + 808);
  v9 = *(struct DXGADAPTER **)(v1 + 808);
LABEL_5:
  while ( v9 != v8 && v9 && !v3 )
  {
    v10 = v9;
    v11 = v9;
    v12 = v9;
    v9 = *(struct DXGADAPTER **)v9;
    _m_prefetchw((char *)v10 + 24);
    v13 = *((_QWORD *)v10 + 3);
    while ( v13 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 3, v13 + 1, v13);
      if ( v14 == v13 )
      {
        if ( *((_QWORD *)v12 + 405) )
        {
          if ( DxgkpCanEnumerateAdapter(SessionData, v10) )
          {
            v3 = MonitorStateChangeCallback(v11, a1);
          }
        }
        DXGADAPTER::ReleaseReference(v11);
        goto LABEL_5;
      }
    }
  }
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v15);
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 1460;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to iterate adapters: 0x%I64x",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ExFreePoolWithTag(a1, 'KgxD');
}
