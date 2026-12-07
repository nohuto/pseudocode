/*
 * XREFs of ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 *     ?ShellHandwritingDelegationReassignMessage@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     DelegateChainingResetAndCoalescePointerMessage
 *     DelegateCoalescePointerMessage
 *     DelQEntry
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall _ShellHandwritingDelegationReassignInputMessage(
        struct tagTHREADINFO *a1,
        struct tagTHREADINFO *a2,
        struct tagQMSG *a3,
        __int64 a4)
{
  char v5; // r15
  int v6; // r12d
  __int64 v9; // rbp
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // bl
  char v14; // di
  struct tagQMSG *MsgInsertionPoint; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  struct tagQMSG *v19; // rcx
  char v20; // r14
  __int64 v21; // rax
  BOOL v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  _QWORD *v26; // rax
  __int64 UserSessionState; // rax
  __int64 v28; // [rsp+20h] [rbp-88h]
  __int64 v29; // [rsp+28h] [rbp-80h]
  struct tagQMSG *v30; // [rsp+B0h] [rbp+8h]
  __int64 v31; // [rsp+B8h] [rbp+10h]

  v5 = 1;
  v6 = (*((_DWORD *)a2 + 340) >> 13) & 1;
  InputTraceLogging::DManip::ShellHandwritingDelegationReassignMessage(a3, (__int64)a2, (__int64)a3, a4);
  v9 = *((_QWORD *)a2 + 58);
  DelQEntry(*((_QWORD *)a1 + 58) + 40LL, (__int64)a3, 0LL, v10);
  v31 = *((_QWORD *)a1 + 58);
  v13 = 0;
  v30 = *(struct tagQMSG **)(v31 + 104);
  if ( v30 == a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v13 = 1;
    }
    if ( v14 || v13 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v11, v12);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v14,
        v13,
        *(void **)(UserSessionState + 70528),
        5u,
        0x12u,
        0xCu,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        v31,
        v30);
    }
    *(_QWORD *)(*((_QWORD *)a1 + 58) + 104LL) = 0LL;
  }
  *((_DWORD *)a3 + 25) &= 0xF7FFFFEF;
  *((_QWORD *)a3 + 1) = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 13) = a2;
  MsgInsertionPoint = FindMsgInsertionPoint((struct tagQ *const)v9, a3, v6);
  v19 = MsgInsertionPoint;
  if ( MsgInsertionPoint )
  {
    v26 = (_QWORD *)*((_QWORD *)MsgInsertionPoint + 1);
    if ( v26 )
    {
      *v26 = a3;
    }
    else
    {
      *(_QWORD *)(v9 + 40) = a3;
    }
    *(_QWORD *)a3 = v19;
    *((_QWORD *)a3 + 1) = *((_QWORD *)v19 + 1);
    *((_QWORD *)v19 + 1) = a3;
  }
  else
  {
    if ( *(_QWORD *)(v9 + 40) )
    {
      **(_QWORD **)(v9 + 48) = a3;
      *((_QWORD *)a3 + 1) = *(_QWORD *)(v9 + 48);
    }
    else
    {
      *(_QWORD *)(v9 + 40) = a3;
    }
    *(_QWORD *)(v9 + 48) = a3;
  }
  ++*(_DWORD *)(v9 + 56);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17, v18);
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v20,
      *(void **)(v21 + 70528),
      v28,
      v29,
      0xDu,
      (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
  }
  v22 = IsPointerInputMessage(*((_DWORD *)a3 + 6));
  if ( !v6 )
  {
    if ( v22 && (unsigned int)DelegateCoalescePointerMessage((__int64)a2, 0LL, (__int64)a3, v25) )
    {
      return;
    }
LABEL_29:
    WakeSomeone((struct tagQ *)v9, a2, *((unsigned int *)a3 + 6), a3);
    return;
  }
  if ( !v22 || !(unsigned int)DelegateChainingResetAndCoalescePointerMessage(v24, v23, (__int64)a3, v25) )
  {
    *((_DWORD *)a3 + 25) = *((_DWORD *)a3 + 25) & 0xFFFFFF9F | 0x20;
    goto LABEL_29;
  }
}
