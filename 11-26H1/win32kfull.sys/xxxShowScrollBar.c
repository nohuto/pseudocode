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

__int64 __fastcall xxxShowScrollBar(struct tagWND *a1, __int64 a2, int a3)
{
  int v3; // esi
  int v4; // edi
  int v5; // ebx
  int v6; // ebp
  int v7; // r14d
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // r12
  char v11; // r13
  void *v12; // r9
  int v13; // r14d
  int v14; // r14d
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  int v18; // eax
  int v19; // ecx
  char v20; // r14
  char v21; // bp
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-88h]
  __int64 v24; // [rsp+28h] [rbp-80h]
  __int64 v25; // [rsp+30h] [rbp-78h]
  __int64 v26; // [rsp+38h] [rbp-70h]

  v3 = 0;
  v4 = a3;
  v5 = 0;
  v6 = 0;
  v7 = a2;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    GetScrollbarTypeString(v7);
    WPP_RECORDER_AND_TRACE_SF_qslll(WPP_GLOBAL_Control->Logger, v10, v11, v12, v23, v24, v25, v26);
    v4 = a3;
    v5 = 0;
  }
  if ( v7 )
  {
    v13 = v7 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        UserSessionState = W32GetUserSessionState(v9, a2);
        LOBYTE(v3) = v4 != 0;
        xxxShowWindowEx(a1, v4 != 0, v3 & 0x10000 | *(_DWORD *)(UserSessionState + 68144) & 0x10000);
        return 1LL;
      }
      if ( v14 == 1 )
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
  v17 = *((_QWORD *)a1 + 5);
  v18 = *(_DWORD *)(v17 + 28);
  v19 = v6 & v18;
  if ( !v4 )
  {
    if ( !v19 )
    {
      return 1LL;
    }
    *(_DWORD *)(v17 + 28) = v18 & ~v6;
    goto LABEL_19;
  }
  if ( v19 != v6 )
  {
    v5 = 1;
    *(_DWORD *)(v17 + 28) = v6 | v18;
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
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_qll(WPP_GLOBAL_Control->Logger, v20, v21, *(void **)(v22 + 70528), v23, v24, v25, v26);
    }
    xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 55);
  }
  return 1LL;
}
