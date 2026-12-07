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
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // ebp
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  int v26; // r12d
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r9
  char v32; // bp
  char v33; // si
  int v35; // ebp
  char v36; // si
  char v37; // di
  void *v38; // r9
  char v39; // r8
  char v40; // dl
  char v41; // bp
  char v42; // si
  __int64 UserSessionState; // rax
  USHORT v44; // [rsp+30h] [rbp-68h]
  int v45; // [rsp+40h] [rbp-58h]
  int v46; // [rsp+48h] [rbp-50h]
  int v47; // [rsp+50h] [rbp-48h]
  __int128 v48; // [rsp+60h] [rbp-38h]
  int v49; // [rsp+ACh] [rbp+14h]

  v49 = HIDWORD(a2);
  v5 = a3;
  v6 = a2;
  v8 = (unsigned int)(a1 - 9) <= 1;
  v9 = MonitorFromPoint(a2, 2u, 0x12u);
  *a4 = v9;
  v10 = v5;
  v48 = *(_OWORD *)(*(_QWORD *)(v9 + 40) + 44LL);
  v15 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 64568);
  v16 = *(unsigned __int8 *)(v15 + 4 * v5 + 1);
  v20 = *(_QWORD *)(W32GetUserSessionState(v15, v17, v18, v19) + 64568);
  v21 = *(unsigned __int8 *)(v20 + 4 * v5 + 2);
  v25 = *(_QWORD *)(W32GetUserSessionState(v20, v22, v23, v24) + 64568);
  v26 = *(unsigned __int8 *)(v25 + 4 * v10);
  v30 = *(unsigned __int8 *)(*(_QWORD *)(W32GetUserSessionState(v25, v27, v28, v29) + 64568) + 4 * v10 + 3);
  if ( v8 )
  {
    if ( v6 < v16 + (int)v48 )
    {
      *a5 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v36 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v37 = 0;
      }
      if ( !v36 && !v37 )
      {
        return 1;
      }
      v47 = v16;
      v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30, 0LL, v31) + 70528);
      v46 = v49;
      v45 = v6;
      v44 = 30;
    }
    else
    {
      v35 = v21;
      if ( v6 < DWORD2(v48) - v21 )
      {
        goto LABEL_2;
      }
      *a5 = 2;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v36 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v37 = 0;
      }
      if ( !v36 && !v37 )
      {
        return 1;
      }
      v47 = v35;
      v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30, 0LL, v31) + 70528);
      v46 = v49;
      v45 = v6;
      v44 = 31;
    }
    v39 = v37;
    v40 = v36;
LABEL_45:
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v40,
      v39,
      v38,
      5u,
      1u,
      v44,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v45,
      v46,
      v47);
    return 1;
  }
LABEL_2:
  if ( v49 < v26 + DWORD1(v48) )
  {
    *a5 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v41 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v42 = 0;
    }
    if ( !v41 && !v42 )
    {
      return 1;
    }
    v47 = v26;
    v46 = v49;
    v45 = v6;
    v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30, 0LL, v31) + 70528);
    v44 = 32;
LABEL_44:
    v40 = v41;
    v39 = v42;
    goto LABEL_45;
  }
  if ( !v8 && v49 >= HIDWORD(v48) - (int)v30 )
  {
    *a5 = 3;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v41 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v42 = 0;
    }
    if ( !v41 && !v42 )
    {
      return 1;
    }
    v47 = v30;
    v46 = v49;
    v45 = v6;
    v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30, 0LL, v31) + 70528);
    v44 = 33;
    goto LABEL_44;
  }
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
  if ( v32 || v33 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v30, 0LL, v31);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      *(void **)(UserSessionState + 70528),
      5u,
      1u,
      0x22u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v6,
      v49);
  }
  *a5 = 4;
  return 0;
}
