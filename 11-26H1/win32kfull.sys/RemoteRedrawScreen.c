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

__int64 __fastcall RemoteRedrawScreen(void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bl
  char v7; // si
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdx
  int v30; // [rsp+40h] [rbp-40h] BYREF
  __int64 v31; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v32[2]; // [rsp+50h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF
  __int64 v34; // [rsp+70h] [rbp-10h]

  v5 = WPP_GLOBAL_Control;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xDu,
      (GUID *)&WPP_1bc5f7e2c0ab3bb73c464577494529f2_Traceguids);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v5, a2, a3, a4) + 70228) )
  {
    v30 = 0;
    SGRDPgbFreezeScreenUpdates<int>::operator=(v9, &v30, v10, v11);
    if ( (unsigned int)UserRemoteConnectedSessionUsingWddm() )
    {
      LOBYTE(v31) = 0;
      ActivityId = 0LL;
      EtwActivityIdControl(3u, &ActivityId);
      DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 66LL, 0LL, (__int64)v32, (__int64)&v31);
      v16 = v32[0];
      v21 = W32GetUserSessionState(v18, v17, v19, v20);
      DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v21 + 58104) + 16LL), 1LL, 0LL, v16);
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&v31);
    }
    else
    {
      v26 = W32GetUserSessionState(v13, v12, v14, v15);
      KeSetEvent(*(PRKEVENT *)(v26 + 69800), 1, 0);
    }
    if ( *a1 )
    {
      *(_DWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 63960) = 0;
      v27 = *((_QWORD *)*a1 + 5);
      if ( (*((_DWORD *)*a1 + 12) & 8) == 0 )
      {
        Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(&v31, *((void **)*a1 + 5));
        Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(&ActivityId, *a1);
        xxxSwitchDesktop(v27, (__int64)*a1, 2, 0);
        if ( v34 != -1 )
        {
          PopAndFreeW32ThreadLock((__int64)&ActivityId, v28);
          v34 = -1LL;
        }
        if ( v32[1] != -1LL )
        {
          PopAndFreeW32ThreadLock((__int64)&v31, v28);
        }
      }
      LockObjectAssignment((__int64)a1, 0LL);
    }
  }
  return 0LL;
}
