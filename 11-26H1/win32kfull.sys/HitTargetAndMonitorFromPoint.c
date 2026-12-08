/*
 * XREFs of ?HitTargetAndMonitorFromPoint@@YA_NIUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callers:
 *     ?ComputeSizeOutcome@@YA?AW4_MOUSE_SIZE_OUTCOME@@QEBUMOVESIZEDATA@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     _MonitorFromPoint
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

char __fastcall HitTargetAndMonitorFromPoint(int a1, __int64 a2, int a3, __int64 *a4, _DWORD *a5)
{
  __int64 v5; // rsi
  int v6; // ebx
  bool v8; // r15
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ebp
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r12d
  __int64 v21; // rdx
  __int64 v22; // rdx
  char v23; // bp
  char v24; // si
  int v26; // ebp
  char v27; // si
  char v28; // di
  void *v29; // r9
  char v30; // r8
  char v31; // dl
  char v32; // bp
  char v33; // si
  __int64 UserSessionState; // rax
  USHORT v35; // [rsp+30h] [rbp-68h]
  int v36; // [rsp+40h] [rbp-58h]
  int v37; // [rsp+48h] [rbp-50h]
  int v38; // [rsp+50h] [rbp-48h]
  __int128 v39; // [rsp+60h] [rbp-38h]
  int v40; // [rsp+ACh] [rbp+14h]

  v40 = HIDWORD(a2);
  v5 = a3;
  v6 = a2;
  v8 = (unsigned int)(a1 - 9) <= 1;
  v9 = MonitorFromPoint(a2, 2u, 0x12u);
  *a4 = v9;
  v10 = v5;
  v39 = *(_OWORD *)(*(_QWORD *)(v9 + 40) + 44LL);
  v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 64568);
  v14 = *(unsigned __int8 *)(v13 + 4 * v5 + 1);
  v16 = *(_QWORD *)(W32GetUserSessionState(v13, v15) + 64568);
  v17 = *(unsigned __int8 *)(v16 + 4 * v5 + 2);
  v19 = *(_QWORD *)(W32GetUserSessionState(v16, v18) + 64568);
  v20 = *(unsigned __int8 *)(v19 + 4 * v10);
  v22 = *(unsigned __int8 *)(*(_QWORD *)(W32GetUserSessionState(v19, v21) + 64568) + 4 * v10 + 3);
  if ( v8 )
  {
    if ( v6 < v14 + (int)v39 )
    {
      *a5 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v28 = 0;
      }
      if ( !v27 && !v28 )
      {
        return 1;
      }
      v38 = v14;
      v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 70528);
      v37 = v40;
      v36 = v6;
      v35 = 30;
    }
    else
    {
      v26 = v17;
      if ( v6 < DWORD2(v39) - v17 )
      {
        goto LABEL_2;
      }
      *a5 = 2;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v28 = 0;
      }
      if ( !v27 && !v28 )
      {
        return 1;
      }
      v38 = v26;
      v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 70528);
      v37 = v40;
      v36 = v6;
      v35 = 31;
    }
    v30 = v28;
    v31 = v27;
LABEL_45:
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v31,
      v30,
      v29,
      5u,
      1u,
      v35,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v36,
      v37,
      v38);
    return 1;
  }
LABEL_2:
  if ( v40 < v20 + DWORD1(v39) )
  {
    *a5 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v32 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v33 = 0;
    }
    if ( !v32 && !v33 )
    {
      return 1;
    }
    v38 = v20;
    v37 = v40;
    v36 = v6;
    v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 70528);
    v35 = 32;
LABEL_44:
    v31 = v32;
    v30 = v33;
    goto LABEL_45;
  }
  if ( !v8 && v40 >= HIDWORD(v39) - (int)v22 )
  {
    *a5 = 3;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v32 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v33 = 0;
    }
    if ( !v32 && !v33 )
    {
      return 1;
    }
    v38 = v22;
    v37 = v40;
    v36 = v6;
    v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 70528);
    v35 = 33;
    goto LABEL_44;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v23 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v24 = 0;
  }
  if ( v23 || v24 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(UserSessionState + 70528),
      5u,
      1u,
      0x22u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v6,
      v40);
  }
  *a5 = 4;
  return 0;
}
