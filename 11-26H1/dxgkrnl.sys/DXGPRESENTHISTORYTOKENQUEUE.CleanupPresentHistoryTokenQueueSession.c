/*
 * XREFs of ?CleanupPresentHistoryTokenQueueSession@DXGPRESENTHISTORYTOKENQUEUE@@SAXXZ
 * Callers:
 *     ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?CleanupPresentHistoryTokenQueueAdapter@DXGPRESENTHISTORYTOKENQUEUE@@CAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 */

void DXGPRESENTHISTORYTOKENQUEUE::CleanupPresentHistoryTokenQueueSession(void)
{
  struct DXGGLOBAL *Global; // rdi
  int v1; // r14d
  __int64 v2; // rdx
  DXGGLOBAL *v3; // rax
  struct DXGSESSIONDATA *SessionData; // rbp
  struct DXGADAPTER *v5; // rsi
  struct DXGADAPTER *v6; // rbx
  struct DXGADAPTER *v7; // rdx
  struct DXGADAPTER *v8; // rdi
  struct DXGADAPTER *v9; // r8
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  DXGADAPTERLISTLOCK *v12[7]; // [rsp+20h] [rbp-38h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
    (DXGAUTOADAPTERLISTLOCK *)v12,
    (struct DXGGLOBAL *)((char *)Global + 680));
  v1 = 0;
  if ( (PEPROCESS)PsGetCurrentProcess(PsInitialSystemProcess, v2) == PsInitialSystemProcess )
  {
    SessionData = 0LL;
  }
  else
  {
    v3 = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(v3);
  }
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v12);
  v5 = (struct DXGGLOBAL *)((char *)Global + 808);
  v6 = (struct DXGADAPTER *)*((_QWORD *)Global + 101);
LABEL_5:
  while ( v6 != v5 && v6 && !v1 )
  {
    v7 = v6;
    v8 = v6;
    v9 = v6;
    v6 = *(struct DXGADAPTER **)v6;
    _m_prefetchw((char *)v7 + 24);
    v10 = *((_QWORD *)v7 + 3);
    while ( v10 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 3, v10 + 1, v10);
      if ( v11 == v10 )
      {
        if ( *((_QWORD *)v9 + 405) )
        {
          if ( DxgkpCanEnumerateAdapter(SessionData, v7) )
          {
            v1 = DXGPRESENTHISTORYTOKENQUEUE::CleanupPresentHistoryTokenQueueAdapter(v8, 0LL);
          }
        }
        DXGADAPTER::ReleaseReference(v8);
        goto LABEL_5;
      }
    }
  }
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v12);
}
