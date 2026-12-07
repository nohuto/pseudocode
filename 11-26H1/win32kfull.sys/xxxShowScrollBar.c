/*
 * XREFs of xxxShowScrollBar
 * Callers:
 *     NtUserShowScrollBar
 * Callees:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _InitPwSB
 *     GetScrollbarTypeString
 *     WPP_RECORDER_AND_TRACE_SF_qll
 *     WPP_RECORDER_AND_TRACE_SF_qslll
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxShowScrollBar(struct tagWND *a1, int a2, __int64 a3)
{
  int v3; // esi
  int v4; // edi
  int v5; // ebx
  int v6; // ebp
  int v9; // ecx
  char v10; // r12
  char v11; // r13
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  void *v15; // r9
  int v16; // r14d
  int v17; // r14d
  __int64 v18; // rax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // ecx
  char v23; // r14
  char v24; // bp
  __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-88h]
  __int64 v27; // [rsp+28h] [rbp-80h]
  __int64 v28; // [rsp+30h] [rbp-78h]
  __int64 v29; // [rsp+38h] [rbp-70h]
  int v30; // [rsp+C0h] [rbp+18h]

  v30 = a3;
  v3 = 0;
  v4 = a3;
  v5 = 0;
  v6 = 0;
  v9 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    GetScrollbarTypeString(a2, v13, v14, *(_QWORD *)(UserSessionState + 70528));
    WPP_RECORDER_AND_TRACE_SF_qslll(WPP_GLOBAL_Control->Logger, v10, v11, v15, v26, v27, v28, v29);
    v4 = v30;
    v5 = 0;
  }
  if ( a2 )
  {
    v16 = a2 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        v18 = W32GetUserSessionState(v9, a2, a3);
        LOBYTE(v3) = v4 != 0;
        xxxShowWindowEx(a1, v4 != 0, v3 & 0x10000 | *(_DWORD *)(v18 + 68144) & 0x10000);
        return 1LL;
      }
      if ( v17 == 1 )
      {
        v6 = 3145728;
      }
    }
    else
    {
      v6 = 0x200000;
    }
  }
  else
  {
    v6 = 0x100000;
  }
  v20 = *((_QWORD *)a1 + 5);
  v21 = *(_DWORD *)(v20 + 28);
  v22 = v6 & v21;
  if ( !v4 )
  {
    if ( !v22 )
    {
      return 1LL;
    }
    *(_DWORD *)(v20 + 28) = v21 & ~v6;
    goto LABEL_19;
  }
  if ( v22 != v6 )
  {
    v5 = 1;
    *(_DWORD *)(v20 + 28) = v6 | v21;
  }
  if ( !*((_QWORD *)a1 + 19) )
  {
    InitPwSB((__int64 *)a1);
  }
  if ( v5 )
  {
LABEL_19:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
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
      v25 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v20, a3);
      WPP_RECORDER_AND_TRACE_SF_qll(WPP_GLOBAL_Control->Logger, v23, v24, *(void **)(v25 + 70528), v26, v27, v28, v29);
    }
    xxxSetWindowPos(a1, 0LL, 0LL, 0LL, 0, 0, 55);
  }
  return 1LL;
}
