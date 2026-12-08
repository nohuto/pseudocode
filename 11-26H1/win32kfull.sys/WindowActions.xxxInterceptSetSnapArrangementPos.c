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

char __fastcall WindowActions::xxxInterceptSetSnapArrangementPos(struct tagWND *a1, __int128 *a2, int a3, int a4)
{
  int v4; // ebx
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
  char v20; // r12
  int v21; // ebx
  int v22; // edi
  int v23; // esi
  int v24; // r14d
  void *v25; // r9
  const char *v26; // rax
  int v28; // [rsp+90h] [rbp-49h] BYREF
  int v29; // [rsp+94h] [rbp-45h]
  int v30; // [rsp+9Ch] [rbp-3Dh]
  int v31; // [rsp+A0h] [rbp-39h]
  int v32; // [rsp+A4h] [rbp-35h]
  int v33; // [rsp+A8h] [rbp-31h]
  int v34; // [rsp+B8h] [rbp-21h]

  v4 = a3;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v10 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v9 || v10 )
  {
    v11 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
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
    v4 = a3;
  }
  memset_0(&v28, 0, 0x60uLL);
  v13 = *(_DWORD *)a2;
  v14 = *((_DWORD *)a2 + 1);
  v15 = v29 | 1;
  v16 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  v34 = 3;
  v32 = v16;
  v17 = *((_DWORD *)a2 + 3) - v14;
  v29 |= 1u;
  v30 = v13;
  v31 = v14;
  v28 = 38;
  v33 = v17;
  if ( v4 != 2 )
  {
    v28 = 54;
    if ( v4 == 1 )
    {
      v29 = v15 | 2;
    }
  }
  result = SaveShellRequestedOperationData(a1, a2, 3, a4);
  if ( result )
  {
    v28 |= 0x400u;
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v20 || v8 )
    {
      v21 = *((_DWORD *)a2 + 3);
      v22 = *((_DWORD *)a2 + 2);
      v23 = *((_DWORD *)a2 + 1);
      v24 = *(_DWORD *)a2;
      v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19) + 70528);
      v26 = "no";
      if ( a3 == 2 )
      {
        v26 = "forground";
      }
      WPP_RECORDER_AND_TRACE_SF_dddddds(
        WPP_GLOBAL_Control->Logger,
        v20,
        v8,
        v25,
        5u,
        4u,
        0x3Fu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v24,
        v23,
        v22,
        v21,
        v32,
        v33,
        v26);
    }
    return xxxSendMessage(a1, 838LL, 0LL, &v28);
  }
  return result;
}
