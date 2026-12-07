/*
 * XREFs of ?DxgkSetKernelDisplayPolicy@@YAJW4DXGK_DISPLAY_POLICY@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?DisableDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?DisconnectDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSetKernelDisplayPolicy(int a1, int a2)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGSESSIONDATA *v8; // rdi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  bool v13; // bl
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // eax
  _BYTE v21[32]; // [rsp+50h] [rbp-28h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v8 = SessionData;
  if ( SessionData )
  {
    v9 = a1 - 1;
    if ( !v9 )
    {
      if ( a2 )
      {
        DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21, (struct _KTHREAD **)SessionData + 2375, 0);
        DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v21);
        *((_BYTE *)v8 + 18992) = 1;
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
      }
      else
      {
        DispBrokerClient::DisableDisplayBroker((struct _KTHREAD **)SessionData + 2373);
      }
      return 0LL;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      *((_BYTE *)SessionData + 18499) = a2 == 0;
      return 0LL;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      *((_BYTE *)SessionData + 18498) = a2 == 0;
      return 0LL;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v13 = a2 != 0;
      if ( *((_BYTE *)SessionData + 18993) != (a2 != 0) )
      {
        *((_BYTE *)SessionData + 18993) = v13;
        DispBrokerClient::DisconnectDisplayBroker((struct DXGSESSIONDATA *)((char *)SessionData + 18984));
      }
      *((_BYTE *)v8 + 18500) = v13;
      return 0LL;
    }
    if ( v12 == 1 )
    {
      *((_BYTE *)SessionData + 18501) = a2 != 0;
      return 0LL;
    }
    return 3221225485LL;
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
    WdLogSingleEntry1(1LL, ProcessSessionId);
    WdLogGlobalForLineNumber = 36;
    v19 = PsGetCurrentProcess(v18, v17);
    v20 = PsGetProcessSessionId(v19);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Called DxgkSetKernelDisplayPolicy without session data in session 0x%I64x",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221226581LL;
  }
}
