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
  char v10; // bl
  char v11; // di
  struct tagQMSG *MsgInsertionPoint; // rax
  __int64 v13; // rdx
  struct tagQMSG *v14; // rcx
  char v15; // r14
  __int64 v16; // rax
  BOOL v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagQMSG **v20; // rax
  __int64 UserSessionState; // rax
  __int64 v22; // [rsp+20h] [rbp-88h]
  __int64 v23; // [rsp+28h] [rbp-80h]
  struct tagQMSG *v24; // [rsp+B0h] [rbp+8h]
  __int64 v25; // [rsp+B8h] [rbp+10h]

  v5 = 1;
  v6 = (*((_DWORD *)a2 + 340) >> 13) & 1;
  InputTraceLogging::DManip::ShellHandwritingDelegationReassignMessage(a3, (__int64)a2, (__int64)a3, a4);
  v9 = *((_QWORD *)a2 + 58);
  DelQEntry(*((_QWORD *)a1 + 58) + 40LL, (__int64)a3, 0);
  v25 = *((_QWORD *)a1 + 58);
  v10 = 0;
  v24 = *(struct tagQMSG **)(v25 + 104);
  if ( v24 == a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 1;
    }
    if ( v11 || v10 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v11,
        v10,
        *(void **)(UserSessionState + 70528),
        5u,
        0x12u,
        0xCu,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        v25,
        v24);
    }
    *(_QWORD *)(*((_QWORD *)a1 + 58) + 104LL) = 0LL;
  }
  *((_DWORD *)a3 + 25) &= 0xF7FFFFEF;
  *((_QWORD *)a3 + 1) = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 13) = a2;
  MsgInsertionPoint = FindMsgInsertionPoint((struct tagQ *const)v9, a3, v6);
  v14 = MsgInsertionPoint;
  if ( MsgInsertionPoint )
  {
    v20 = (struct tagQMSG **)*((_QWORD *)MsgInsertionPoint + 1);
    if ( v20 )
    {
      *v20 = a3;
    }
    else
    {
      *(_QWORD *)(v9 + 40) = a3;
    }
    *(_QWORD *)a3 = v14;
    *((_QWORD *)a3 + 1) = *((_QWORD *)v14 + 1);
    *((_QWORD *)v14 + 1) = a3;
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
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v15,
      *(void **)(v16 + 70528),
      v22,
      v23,
      0xDu,
      (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
  }
  v17 = IsPointerInputMessage(*((_DWORD *)a3 + 6));
  if ( !v6 )
  {
    if ( v17 && (unsigned int)DelegateCoalescePointerMessage((__int64)a2, 0LL, (__int64)a3) )
    {
      return;
    }
LABEL_29:
    WakeSomeone((struct tagQ *)v9, a2, *((_DWORD *)a3 + 6), a3);
    return;
  }
  if ( !v17 || !(unsigned int)DelegateChainingResetAndCoalescePointerMessage(v19, v18, (__int64)a3) )
  {
    *((_DWORD *)a3 + 25) = *((_DWORD *)a3 + 25) & 0xFFFFFF9F | 0x20;
    goto LABEL_29;
  }
}
