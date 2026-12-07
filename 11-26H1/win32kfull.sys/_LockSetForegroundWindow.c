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
  ULONG v5; // ecx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  char v9; // bp
  char v10; // r15
  char v11; // r13
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 UserSessionState; // rax
  int v16; // r14d
  int v17; // ecx
  int v18; // edx
  __int64 v19; // r8
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  __int64 v23; // r9
  int v24; // ecx
  int v25; // edx
  __int64 v26; // r8
  char v27; // di
  char v28; // r14
  int v29; // ebx
  __int64 v30; // rax
  char v32; // di
  int v33; // ebx
  __int64 v34; // rax
  __int64 v35; // [rsp+20h] [rbp-68h]
  __int64 v36; // [rsp+28h] [rbp-60h]
  __int64 v37; // [rsp+38h] [rbp-50h]

  v1 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v4 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    v4 = (const struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v6 = IsImmersiveAppRestricted((__int64)v4, v3);
  LODWORD(v8) = (_DWORD)WPP_GLOBAL_Control;
  v9 = 1;
  v10 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v5 = WPP_GLOBAL_Control->Flags[0];
    if ( (v5 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v10 = 1;
    }
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v5, (_DWORD)WPP_GLOBAL_Control, v7) + 20016) )
    {
      v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20016);
    }
    UserSessionState = W32GetUserSessionState(v13, v12, v14);
    WPP_RECORDER_AND_TRACE_SF_DDdD(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      v35,
      v36,
      0x42u,
      v37);
  }
  v16 = v1 - 1;
  if ( v16 )
  {
    if ( v16 == 1 && v4 == *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v5, v8, v7) + 20016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v17, v8, v7) + 20016) = 0LL;
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v18, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 70528),
          4u,
          2u,
          0x44u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      return 1;
    }
  }
  else if ( !*(_QWORD *)(W32GetUserSessionState(v5, v8, v7) + 20016) && !v6 && CanForceForeground(v4, v8, v7, v23) )
  {
    *(_QWORD *)(W32GetUserSessionState(v24, v8, v7) + 20016) = v4;
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = *((_DWORD *)v4 + 14);
      v30 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v25, v26);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v30 + 70528),
        4u,
        2u,
        0x43u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v29);
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v33 = *((_DWORD *)v4 + 14);
    v34 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v8, v7);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v32,
      *(void **)(v34 + 70528),
      4u,
      2u,
      0x45u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v33);
  }
  UserSetLastError(5);
  return 0;
}
