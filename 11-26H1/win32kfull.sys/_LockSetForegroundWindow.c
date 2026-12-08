/*
 * XREFs of ?_LockSetForegroundWindow@@YA_NI@Z
 * Callers:
 *     NtUserLockSetForegroundWindow
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDdD
 */

char __fastcall _LockSetForegroundWindow(__int64 a1)
{
  int v1; // r14d
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rdx
  const struct tagPROCESSINFO *v4; // rsi
  __int64 v5; // rcx
  int v6; // ebx
  WPP_TRACE_CONTROL_BLOCK *v7; // rdx
  char v8; // bp
  char v9; // r15
  char v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  char v22; // di
  char v23; // r14
  int v24; // ebx
  __int64 v25; // rax
  char v27; // di
  int v28; // ebx
  __int64 v29; // rax
  __int64 v30; // [rsp+20h] [rbp-68h]
  __int64 v31; // [rsp+28h] [rbp-60h]
  __int64 v32; // [rsp+38h] [rbp-50h]

  v1 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v4 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    v4 = (const struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v6 = IsImmersiveAppRestricted((__int64)v4, v3);
  v7 = WPP_GLOBAL_Control;
  v8 = 1;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v5 = WPP_GLOBAL_Control->Flags[0];
    if ( (v5 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v9 = 1;
    }
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v5, WPP_GLOBAL_Control) + 20016) )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20016);
    }
    UserSessionState = W32GetUserSessionState(v12, v11);
    WPP_RECORDER_AND_TRACE_SF_DDdD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      v30,
      v31,
      0x42u,
      v32);
  }
  v14 = v1 - 1;
  if ( v14 )
  {
    if ( v14 == 1 && v4 == *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v5, v7) + 20016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v15, v7) + 20016) = 0LL;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 70528),
          4u,
          2u,
          0x44u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      return 1;
    }
  }
  else if ( !*(_QWORD *)(W32GetUserSessionState(v5, v7) + 20016) && !v6 && CanForceForeground(v4, (__int64)v7) )
  {
    *(_QWORD *)(W32GetUserSessionState(v20, v7) + 20016) = v4;
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = *((_DWORD *)v4 + 14);
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v25 + 70528),
        4u,
        2u,
        0x43u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v24);
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
  }
  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v28 = *((_DWORD *)v4 + 14);
    v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v27,
      *(void **)(v29 + 70528),
      4u,
      2u,
      0x45u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v28);
  }
  UserSetLastError(5);
  return 0;
}
