/*
 * XREFs of NtUserGetAsyncKeyState
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetAsyncKeyState
 *     _guard_dispatch_icall
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     EtwTraceGetAsyncKeyState
 *     EtwTraceUIPIInputError
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline
 *     IsKeyboardDelegationEnabledForThread
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserGetAsyncKeyState(unsigned int a1, __int64 a2, __int64 a3)
{
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  InputDelegation *v14; // rbx
  int v15; // r14d
  __int64 v16; // rcx
  __int64 (*v17)(void); // rax
  int v18; // eax
  __int64 (*v19)(void); // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int16 AsyncKeyState; // si
  char v25; // bl
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 *v30; // rcx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rdx
  char v35; // bl
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v42; // [rsp+60h] [rbp-28h] BYREF
  int v43; // [rsp+68h] [rbp-20h]
  InputDelegation *v44; // [rsp+98h] [rbp+10h] BYREF

  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v44, 1LL, a3);
  if ( !*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20072) )
  {
    goto LABEL_6;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
  v11 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = -*(_QWORD *)CurrentProcessWin32Process;
    v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v11 = v9 & CurrentProcessWin32Process;
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20072);
  if ( v11 == *(_QWORD *)(v7 + 456) )
  {
LABEL_6:
    v14 = v44;
  }
  else
  {
    v14 = v44;
    EtwTraceGetAsyncKeyState((__int64)v44, v12, v13);
  }
  v15 = 0;
  v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48);
  v17 = *(__int64 (**)(void))(v16 + 632);
  if ( v17 )
  {
    v18 = v17();
  }
  else
  {
    v18 = -1073741637;
  }
  if ( v18 >= 0 )
  {
    v19 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 48) + 640LL);
    if ( v19 )
    {
      v15 = v19();
    }
  }
  if ( v15 )
  {
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
LABEL_15:
      UserSetLastError(5);
LABEL_16:
      AsyncKeyState = 0;
      goto LABEL_42;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v25,
        *(void **)(UserSessionState + 70512),
        2u,
        2u,
        0x5Au,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    AsyncKeyState = 0;
LABEL_25:
    UserSetLastError(5);
    goto LABEL_42;
  }
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1LL) )
  {
    v30 = *(__int64 **)(W32GetUserSessionState(v28, v27) + 20056);
    v31 = *((_DWORD *)v30 + 2);
    v42 = *v30;
    v43 = v31;
    v33 = W32GetUserSessionState(v30, v32);
    EtwTraceUIPIInputError((PETHREAD *)v14, 0LL, *(_QWORD *)(v33 + 20056), &v42, 3);
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_15;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v35,
        *(void **)(v36 + 70512),
        2u,
        2u,
        0x5Bu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    AsyncKeyState = 0;
    goto LABEL_25;
  }
  if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v14, v27, v29) )
  {
    *(_DWORD *)(*((_QWORD *)v14 + 64) + 124LL) = 0;
    *(_QWORD *)(*((_QWORD *)v14 + 64) + 128LL) = 0LL;
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      v22 = 0LL;
      *(_QWORD *)(*((_QWORD *)v14 + 64) + 136LL) = 0LL;
    }
    goto LABEL_16;
  }
  AsyncKeyState = GetAsyncKeyState(a1);
  v39 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v38, v37) + 21040) + 6988LL);
  v40 = *((_QWORD *)v14 + 64);
  *(_DWORD *)(v40 + 124) = v39;
  *(_QWORD *)(*((_QWORD *)v14 + 64) + 128LL) = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 15344);
  if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 15472);
    *(_QWORD *)(*((_QWORD *)v14 + 64) + 136LL) = v22;
  }
LABEL_42:
  UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
  return AsyncKeyState;
}
