/*
 * XREFs of DxgkSessionDisconnected
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkIncreaseSessionAdapterUniqueness
 *     DxgkMiracastStopAllMiracastSessions
 *     McTemplateK0q_EtwWriteTransfer
 *     OutputDuplRemoteSessionDisconnected
 */

void __fastcall DxgkSessionDisconnected(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  struct DXGGLOBAL *Global; // rsi
  int v5; // r15d
  __int64 v6; // rdx
  DXGGLOBAL *v7; // rax
  struct DXGSESSIONDATA *SessionData; // r14
  struct DXGADAPTER **v9; // rsi
  struct DXGADAPTER *v10; // rbx
  struct DXGADAPTER *v11; // rdx
  struct DXGADAPTER *v12; // rdi
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 v15; // rcx
  __int64 v16; // r8
  DXGADAPTERLISTLOCK *v17[2]; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+38h] [rbp-20h]
  char v20; // [rsp+40h] [rbp-18h]
  LARGE_INTEGER v21; // [rsp+98h] [rbp+40h] BYREF

  v3 = a1;
  v18 = -1;
  v19 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2198;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2198);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2198);
  DxgkIncreaseSessionAdapterUniqueness();
  if ( v3 )
  {
    v21.QuadPart = -300000000LL;
    DxgkMiracastStopAllMiracastSessions(1, &v21, 0x81u);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
      (DXGAUTOADAPTERLISTLOCK *)v17,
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
    DXGAUTOADAPTERLISTLOCK::AcquireShared(v17);
    v9 = (struct DXGADAPTER **)((char *)Global + 808);
    v10 = *v9;
LABEL_10:
    while ( v10 != (struct DXGADAPTER *)v9 && v10 && !v5 )
    {
      v11 = v10;
      v12 = v10;
      v10 = *(struct DXGADAPTER **)v10;
      _m_prefetchw((char *)v11 + 24);
      v13 = *((_QWORD *)v11 + 3);
      while ( v13 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 3, v13 + 1, v13);
        if ( v14 == v13 )
        {
          if ( DxgkpCanEnumerateAdapter(SessionData, v11) )
          {
            v5 = lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_(v12);
          }
          DXGADAPTER::ReleaseReference(v12);
          goto LABEL_10;
        }
      }
    }
    DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v17);
  }
  else
  {
    OutputDuplRemoteSessionDisconnected();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v18);
  }
}
