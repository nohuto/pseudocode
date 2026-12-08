/*
 * XREFs of RemoteRedrawScreen
 * Callers:
 *     NtUserRemoteRedrawScreen
 *     RemotePassthruDisable
 *     RemoteShadowCleanup
 *     RemoteShadowStart
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??4?$SGRDPgbFreezeScreenUpdates@H@@QEAAAEAHAEBH@Z
 *     __security_check_cookie
 *     PopAndFreeW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxSwitchDesktop
 */

__int64 __fastcall RemoteRedrawScreen(void **a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  int v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h]

  v3 = WPP_GLOBAL_Control;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xDu,
      (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v3, a2) + 70228) )
  {
    v20 = 0;
    SGRDPgbFreezeScreenUpdates<int>::operator=(v7, &v20);
    if ( (unsigned int)UserRemoteConnectedSessionUsingWddm() )
    {
      LOBYTE(v21) = 0;
      ActivityId = 0LL;
      EtwActivityIdControl(3u, &ActivityId);
      DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 66LL, 0LL, (__int64)v22, (__int64)&v21);
      v10 = v22[0];
      v13 = W32GetUserSessionState(v12, v11);
      DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v13 + 58104) + 16LL), 1LL, 0LL, v10);
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&v21);
    }
    else
    {
      v16 = W32GetUserSessionState(v9, v8);
      KeSetEvent(*(PRKEVENT *)(v16 + 69800), 1, 0);
    }
    if ( *a1 )
    {
      *(_DWORD *)(W32GetUserSessionState(v15, v14) + 63960) = 0;
      v17 = *((_QWORD *)*a1 + 5);
      if ( (*((_DWORD *)*a1 + 12) & 8) == 0 )
      {
        Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(&v21, *((void **)*a1 + 5));
        Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(&ActivityId, *a1);
        xxxSwitchDesktop(v17, (__int64)*a1, 2, 0);
        if ( v24 != -1 )
        {
          PopAndFreeW32ThreadLock((__int64)&ActivityId, v18);
          v24 = -1LL;
        }
        if ( v22[1] != -1LL )
        {
          PopAndFreeW32ThreadLock((__int64)&v21, v18);
        }
      }
      LockObjectAssignment((__int64)a1, 0LL);
    }
  }
  return 0LL;
}
