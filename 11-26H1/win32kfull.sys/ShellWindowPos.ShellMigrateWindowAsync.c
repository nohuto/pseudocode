/*
 * XREFs of ?ShellMigrateWindowAsync@ShellWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@K@Z
 * Callers:
 *     NtUserShellMigrateWindow
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NextOwnedWindow
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall ShellWindowPos::ShellMigrateWindowAsync(ShellWindowPos *this, struct tagWND *a2, struct tagMONITOR *a3)
{
  struct tagTHREADINFO *v3; // r12
  int v4; // r13d
  char v6; // r14
  char v7; // r15
  unsigned int ThreadId; // eax
  __int64 v9; // rdi
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 UserSessionState; // rax
  __int64 v15; // r8
  _QWORD *i; // rbx
  _OWORD v18[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+E0h] [rbp-20h]
  __int128 v20; // [rsp+F0h] [rbp-10h]
  __int128 v21; // [rsp+100h] [rbp+0h]
  __int64 v22; // [rsp+110h] [rbp+10h]
  _BYTE v23[40]; // [rsp+118h] [rbp+18h] BYREF
  _OWORD v24[11]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v25; // [rsp+1F0h] [rbp+F0h]

  v3 = (struct tagTHREADINFO *)*((_QWORD *)this + 2);
  v4 = (int)a3;
  if ( v3 == PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1234);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v3);
    v9 = *(_QWORD *)this;
    v10 = ThreadId;
    UserSessionState = W32GetUserSessionState(v12, v11, v13);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x10u,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v9,
      v10);
  }
  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v18, 0);
  AdvancedWindowPos::CWindowAction::SetMonitor((AdvancedWindowPos::CWindowAction *)v18, a2, 1, 0LL);
  v15 = *((_QWORD *)this + 13);
  *(_QWORD *)&v18[0] |= 0x80000000400uLL;
  *(_QWORD *)&v20 = v3;
  DWORD1(v19) = v4;
  for ( i = NextOwnedWindow(0LL, this, v15); i; i = NextOwnedWindow(i, this, *((_QWORD *)this + 13)) )
  {
    v24[0] = v18[0];
    v24[1] = v18[1];
    v24[2] = v18[2];
    v24[3] = v18[3];
    v24[4] = v18[4];
    v24[5] = v18[5];
    v24[6] = v18[6];
    v24[7] = v18[7];
    v24[8] = v19;
    v24[9] = v20;
    v24[10] = v21;
    v25 = v22;
    AdvancedWindowPos::xxxApplyWindowAction((__int64)i, (__int64)v24, 13);
  }
  AdvancedWindowPos::xxxApplyWindowAction((__int64)this, (__int64)v18, 12);
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v23);
}
