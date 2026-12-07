/*
 * XREFs of ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 * Callers:
 *     ?IterateProcessAndApplyCSFn@DXGGLOBAL@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 * Callees:
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ApplyCsFunctionAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?CanEnumerateAdapter@DXGSESSIONDATA@@QEBA_NPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::ApplyCsFunction(__int64 a1, int a2)
{
  struct DXGGLOBAL *Global; // rsi
  int v5; // ebp
  __int64 v6; // rdx
  DXGGLOBAL *v7; // rax
  DXGSESSIONDATA *SessionData; // rdi
  struct DXGADAPTER *v9; // r14
  struct DXGADAPTER *v10; // rbx
  struct DXGADAPTER *v11; // rdx
  struct DXGADAPTER *v12; // rsi
  struct DXGADAPTER *v13; // r8
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF
  int v17; // [rsp+58h] [rbp-40h]
  int v18; // [rsp+5Ch] [rbp-3Ch]
  DXGADAPTERLISTLOCK *v19[7]; // [rsp+60h] [rbp-38h] BYREF

  if ( *(struct _KTHREAD **)(a1 + 128) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5889;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 5889LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v18 = 0;
    v16 = a1;
    v17 = a2;
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
      (DXGAUTOADAPTERLISTLOCK *)v19,
      (struct DXGGLOBAL *)((char *)Global + 680));
    v5 = 0;
    if ( (PEPROCESS)PsGetCurrentProcess(PsInitialSystemProcess, v6) == PsInitialSystemProcess )
    {
      SessionData = 0LL;
    }
    else
    {
      v7 = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(v7);
    }
    DXGAUTOADAPTERLISTLOCK::AcquireShared(v19);
    v9 = (struct DXGGLOBAL *)((char *)Global + 808);
    v10 = (struct DXGADAPTER *)*((_QWORD *)Global + 101);
LABEL_7:
    while ( v10 != v9 && v10 && !v5 )
    {
      v11 = v10;
      v12 = v10;
      v13 = v10;
      v10 = *(struct DXGADAPTER **)v10;
      _m_prefetchw((char *)v11 + 24);
      v14 = *((_QWORD *)v11 + 3);
      while ( v14 )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 3, v14 + 1, v14);
        if ( v15 == v14 )
        {
          if ( *((_QWORD *)v13 + 405) && (!SessionData || DXGSESSIONDATA::CanEnumerateAdapter(SessionData, v11)) )
          {
            v5 = ApplyCsFunctionAdapterCallback(v12, &v16);
          }
          DXGADAPTER::ReleaseReference(v12);
          goto LABEL_7;
        }
      }
    }
    DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v19);
  }
}
