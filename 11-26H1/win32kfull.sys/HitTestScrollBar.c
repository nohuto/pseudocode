/*
 * XREFs of ?HitTestScrollBar@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 * Callers:
 *     FindNCHitEx
 * Callees:
 *     CalcSBStuff
 *     GetHitTestCodeString
 *     GetWndSBDisableFlags
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qddsdddd
 *     WPP_RECORDER_AND_TRACE_SF_qldddddddd
 */

__int64 __fastcall HitTestScrollBar(struct tagWND *a1, unsigned int a2, struct tagPOINT a3)
{
  unsigned int v3; // edi
  __int64 *v4; // r14
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // r15
  char v8; // al
  char v9; // r13
  LONG y; // esi
  __int64 v11; // rcx
  int v12; // r12d
  int v13; // esi
  __int64 v14; // rdx
  char WndSBDisableFlags; // bl
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  unsigned int v22; // edi
  char v23; // bp
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  void *v27; // r9
  __int64 UserSessionState; // rax
  char v30; // di
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-F8h]
  __int64 v34; // [rsp+28h] [rbp-F0h]
  __int64 v35; // [rsp+30h] [rbp-E8h]
  __int64 v36; // [rsp+38h] [rbp-E0h]
  int v37[34]; // [rsp+90h] [rbp-88h] BYREF
  char v41; // [rsp+138h] [rbp+20h]

  v3 = a2;
  v4 = (__int64 *)a1;
  memset_0(v37, 0, 0x40uLL);
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  v41 = v8;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  y = a3.y;
  if ( v8 || v9 )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, v5, v6);
    v3 = a2;
    y = a3.y;
    WPP_RECORDER_AND_TRACE_SF_qldddddddd(
      WPP_GLOBAL_Control->Logger,
      v41,
      v9,
      *(void **)(UserSessionState + 70528),
      v33,
      v34,
      v35,
      v36);
    v4 = (__int64 *)a1;
  }
  v11 = v4[5];
  if ( (*(_BYTE *)(v11 + 26) & 0x40) == 0 || v3 )
  {
    v12 = a3.x - *(_DWORD *)(v11 + 88);
  }
  else
  {
    v12 = *(_DWORD *)(v11 + 96) - a3.x;
  }
  v13 = y - *(_DWORD *)(v11 + 92);
  WndSBDisableFlags = GetWndSBDisableFlags(v4, v3, v5, v6);
  if ( (WndSBDisableFlags & 3) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v7 = 0;
    }
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = *v4;
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v16, v17);
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v7,
        v30,
        *(void **)(v32 + 70528),
        3u,
        9u,
        0xBu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v31,
        v12,
        v13);
    }
    return 4294967294LL;
  }
  else
  {
    CalcSBStuff((const struct tagWND *)v4, v37, v3);
    v21 = v13;
    if ( !v3 )
    {
      v21 = v12;
    }
    if ( v21 >= v37[9] )
    {
      if ( v21 >= v37[10] )
      {
        v22 = (WndSBDisableFlags & 2) != 0 ? -2 : 61;
      }
      else if ( v21 < v37[13] )
      {
        v22 = 62;
      }
      else
      {
        v22 = (v21 < v37[12]) + 63;
      }
    }
    else
    {
      v22 = (WndSBDisableFlags & 1) != 0 ? -2 : 60;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19, v20);
      GetHitTestCodeString(v22, v25, v26, *(_QWORD *)(v24 + 70528));
      WPP_RECORDER_AND_TRACE_SF_qddsdddd(WPP_GLOBAL_Control->Logger, v7, v23, v27, v33, v34, v35, v36);
    }
    return v22;
  }
}
