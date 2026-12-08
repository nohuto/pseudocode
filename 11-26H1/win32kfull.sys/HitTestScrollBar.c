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

__int64 __fastcall HitTestScrollBar(struct tagWND *a1, int a2, struct tagPOINT a3)
{
  int v3; // edi
  __int64 *v4; // r14
  char v5; // r15
  char v6; // al
  char v7; // r13
  LONG y; // esi
  __int64 v9; // rcx
  int v10; // r12d
  int v11; // esi
  __int64 v12; // rdx
  char WndSBDisableFlags; // bl
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // edi
  char v17; // bp
  void *v18; // r9
  __int64 UserSessionState; // rax
  char v21; // di
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // [rsp+20h] [rbp-F8h]
  __int64 v25; // [rsp+28h] [rbp-F0h]
  __int64 v26; // [rsp+30h] [rbp-E8h]
  __int64 v27; // [rsp+38h] [rbp-E0h]
  int v28[34]; // [rsp+90h] [rbp-88h] BYREF
  char v32; // [rsp+138h] [rbp+20h]

  v3 = a2;
  v4 = (__int64 *)a1;
  memset_0(v28, 0, 0x40uLL);
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  v32 = v6;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  y = a3.y;
  if ( v6 || v7 )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
    v3 = a2;
    y = a3.y;
    WPP_RECORDER_AND_TRACE_SF_qldddddddd(
      WPP_GLOBAL_Control->Logger,
      v32,
      v7,
      *(void **)(UserSessionState + 70528),
      v24,
      v25,
      v26,
      v27);
    v4 = (__int64 *)a1;
  }
  v9 = v4[5];
  if ( (*(_BYTE *)(v9 + 26) & 0x40) == 0 || v3 )
  {
    v10 = a3.x - *(_DWORD *)(v9 + 88);
  }
  else
  {
    v10 = *(_DWORD *)(v9 + 96) - a3.x;
  }
  v11 = y - *(_DWORD *)(v9 + 92);
  WndSBDisableFlags = GetWndSBDisableFlags(v4, v3);
  if ( (WndSBDisableFlags & 3) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *v4;
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v5,
        v21,
        *(void **)(v23 + 70528),
        3u,
        9u,
        0xBu,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
        v22,
        v10,
        v11);
    }
    return 4294967294LL;
  }
  else
  {
    CalcSBStuff((const struct tagWND *)v4, v28, v3);
    v15 = v11;
    if ( !v3 )
    {
      v15 = v10;
    }
    if ( v15 >= v28[9] )
    {
      if ( v15 >= v28[10] )
      {
        v16 = (WndSBDisableFlags & 2) != 0 ? -2 : 61;
      }
      else if ( v15 < v28[13] )
      {
        v16 = 62;
      }
      else
      {
        v16 = (v15 < v28[12]) + 63;
      }
    }
    else
    {
      v16 = (WndSBDisableFlags & 1) != 0 ? -2 : 60;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v5 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      GetHitTestCodeString(v16);
      WPP_RECORDER_AND_TRACE_SF_qddsdddd(WPP_GLOBAL_Control->Logger, v5, v17, v18, v24, v25, v26, v27);
    }
    return v16;
  }
}
