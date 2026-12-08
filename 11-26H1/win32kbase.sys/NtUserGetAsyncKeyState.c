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
  __int64 (*v16)(void); // rax
  int v17; // eax
  __int64 (*v18)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int16 AsyncKeyState; // si
  char v24; // bl
  __int64 UserSessionState; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 *v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  char v34; // bl
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v41; // [rsp+60h] [rbp-28h] BYREF
  int v42; // [rsp+68h] [rbp-20h]
  InputDelegation *v43; // [rsp+98h] [rbp+10h] BYREF

  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v43, 1LL, a3);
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
  if ( v11 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 20072) + 456LL) )
  {
LABEL_6:
    v14 = v43;
  }
  else
  {
    v14 = v43;
    EtwTraceGetAsyncKeyState((__int64)v43, v12, v13);
  }
  v15 = 0;
  v16 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 632LL);
  if ( v16 )
  {
    v17 = v16();
  }
  else
  {
    v17 = -1073741637;
  }
  if ( v17 >= 0 )
  {
    v18 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 640LL);
    if ( v18 )
    {
      v15 = v18();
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
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v19);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v24,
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
    v29 = *(__int64 **)(W32GetUserSessionState(v27, v26) + 20056);
    v30 = *((_DWORD *)v29 + 2);
    v41 = *v29;
    v42 = v30;
    v32 = W32GetUserSessionState(v29, v31);
    EtwTraceUIPIInputError((PETHREAD *)v14, 0LL, *(_QWORD *)(v32 + 20056), &v41, 3);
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
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v33);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v34,
        *(void **)(v35 + 70512),
        2u,
        2u,
        0x5Bu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    AsyncKeyState = 0;
    goto LABEL_25;
  }
  if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v14, v26, v28) )
  {
    *(_DWORD *)(*((_QWORD *)v14 + 64) + 124LL) = 0;
    *(_QWORD *)(*((_QWORD *)v14 + 64) + 128LL) = 0LL;
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      v21 = 0LL;
      *(_QWORD *)(*((_QWORD *)v14 + 64) + 136LL) = 0LL;
    }
    goto LABEL_16;
  }
  AsyncKeyState = GetAsyncKeyState(a1);
  v38 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v37, v36) + 21040) + 6988LL);
  v39 = *((_QWORD *)v14 + 64);
  *(_DWORD *)(v39 + 124) = v38;
  *(_QWORD *)(*((_QWORD *)v14 + 64) + 128LL) = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 15344);
  if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
  {
    v21 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 15472);
    *(_QWORD *)(*((_QWORD *)v14 + 64) + 136LL) = v21;
  }
LABEL_42:
  UserSessionSwitchLeaveCritWithNonPaged(v21, v20, v22);
  return AsyncKeyState;
}
