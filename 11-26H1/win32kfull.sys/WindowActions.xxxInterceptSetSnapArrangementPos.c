/*
 * XREFs of ?xxxInterceptSetSnapArrangementPos@WindowActions@@YAXPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@WindowArrangement@@K@Z
 * Callers:
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callees:
 *     ?SaveShellRequestedOperationData@@YA_NPEAUtagWND@@AEBUtagRECT@@W4State@AdvancedWindowPos@@K@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_dddddds
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendMessage
 */

char __fastcall WindowActions::xxxInterceptSetSnapArrangementPos(
        struct tagWND *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  unsigned int v5; // r12d
  char v8; // r15
  char v9; // si
  char v10; // di
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  int v13; // ecx
  int v14; // edx
  int v15; // r9d
  int v16; // eax
  int v17; // eax
  char result; // al
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // r12
  int v23; // ebx
  int v24; // edi
  int v25; // esi
  int v26; // r14d
  void *v27; // r9
  const char *v28; // rax
  int v29; // [rsp+80h] [rbp-59h]
  int v30; // [rsp+90h] [rbp-49h] BYREF
  int v31; // [rsp+94h] [rbp-45h]
  int v32; // [rsp+9Ch] [rbp-3Dh]
  int v33; // [rsp+A0h] [rbp-39h]
  int v34; // [rsp+A4h] [rbp-35h]
  int v35; // [rsp+A8h] [rbp-31h]
  int v36; // [rsp+B8h] [rbp-21h]

  v4 = a3;
  v5 = a4;
  v29 = a3;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v10 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v9 || v10 )
  {
    v11 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x3Eu,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v11);
    v4 = v29;
  }
  memset_0(&v30, 0, 0x60uLL);
  v13 = *(_DWORD *)a2;
  v14 = *((_DWORD *)a2 + 1);
  v15 = v31 | 1;
  v16 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  v36 = 3;
  v34 = v16;
  v17 = *((_DWORD *)a2 + 3) - v14;
  v31 |= 1u;
  v32 = v13;
  v33 = v14;
  v30 = 38;
  v35 = v17;
  if ( v4 != 2 )
  {
    v30 = 54;
    if ( v4 == 1 )
    {
      v31 = v15 | 2;
    }
  }
  result = SaveShellRequestedOperationData(a1, a2, 3LL, v5);
  if ( result )
  {
    v30 |= 0x400u;
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v22 || v8 )
    {
      v23 = *((_DWORD *)a2 + 3);
      v24 = *((_DWORD *)a2 + 2);
      v25 = *((_DWORD *)a2 + 1);
      v26 = *(_DWORD *)a2;
      v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20, v21) + 70528);
      v28 = "no";
      if ( v29 == 2 )
      {
        v28 = "forground";
      }
      WPP_RECORDER_AND_TRACE_SF_dddddds(
        WPP_GLOBAL_Control->Logger,
        v22,
        v8,
        v27,
        5u,
        4u,
        0x3Fu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v26,
        v25,
        v24,
        v23,
        v34,
        v35,
        v28);
    }
    return xxxSendMessage(a1, 838LL, 0LL, &v30);
  }
  return result;
}
