/*
 * XREFs of ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?CheckCrossThreadInput@@YAHQEAUtagWND@@PEAUtagQMSG@@PEAH2PEAPEAU2@@Z
 * Callees:
 *     ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 *     ?ReassignMessage@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     DelegateCoalescePointerMessage
 *     DelQEntry
 *     GetAppCompatFlags2QuadWord
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall ReassignInputMessage(struct tagTHREADINFO *a1, struct tagTHREADINFO *a2, struct tagQMSG *a3)
{
  __int64 v6; // rbp
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r15
  char v11; // bl
  struct tagQMSG *v12; // r12
  char v13; // di
  struct tagQMSG *MsgInsertionPoint; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  struct tagQMSG *v18; // rcx
  char v19; // r14
  char v20; // r15
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r9
  _QWORD *v25; // rax
  __int64 UserSessionState; // rax
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]

  InputTraceLogging::DManip::ReassignMessage(a3, (__int64)a2);
  v6 = *((_QWORD *)a2 + 58);
  DelQEntry(*((_QWORD *)a1 + 58) + 40LL, (__int64)a3, 0LL, v7);
  v10 = *((_QWORD *)a1 + 58);
  v11 = 0;
  v12 = *(struct tagQMSG **)(v10 + 104);
  if ( v12 == a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 1;
    }
    if ( v13 || v11 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v13,
        v11,
        *(void **)(UserSessionState + 70528),
        5u,
        0x12u,
        0xAu,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        v10,
        v12);
    }
    *(_QWORD *)(*((_QWORD *)a1 + 58) + 104LL) = 0LL;
  }
  *((_DWORD *)a3 + 25) &= ~0x10u;
  *((_QWORD *)a3 + 1) = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 13) = a2;
  MsgInsertionPoint = FindMsgInsertionPoint((struct tagQ *const)v6, a3, 0);
  v18 = MsgInsertionPoint;
  if ( MsgInsertionPoint )
  {
    v25 = (_QWORD *)*((_QWORD *)MsgInsertionPoint + 1);
    if ( v25 )
    {
      *v25 = a3;
    }
    else
    {
      *(_QWORD *)(v6 + 40) = a3;
    }
    *(_QWORD *)a3 = v18;
    *((_QWORD *)a3 + 1) = *((_QWORD *)v18 + 1);
    *((_QWORD *)v18 + 1) = a3;
  }
  else
  {
    if ( *(_QWORD *)(v6 + 40) )
    {
      **(_QWORD **)(v6 + 48) = a3;
      *((_QWORD *)a3 + 1) = *(_QWORD *)(v6 + 48);
    }
    else
    {
      *(_QWORD *)(v6 + 40) = a3;
    }
    *(_QWORD *)(v6 + 48) = a3;
  }
  ++*(_DWORD *)(v6 + 56);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v19 = 0;
  }
  v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16, v17);
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v19,
      v20,
      *(void **)(v21 + 70528),
      v29,
      v30,
      0xBu,
      (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
  }
  if ( !IsPointerInputMessage(*((_DWORD *)a3 + 6))
    || !(unsigned int)DelegateCoalescePointerMessage((__int64)a2, 0LL, (__int64)a3, v23) )
  {
    if ( (GetAppCompatFlags2QuadWord((__int64)a2, v22) & 0x2000000000000LL) != 0 && *((_DWORD *)a3 + 6) == 512 )
    {
      v27 = *((_DWORD *)a3 + 25);
      if ( (v27 & 0x40) != 0 )
      {
        if ( *(_QWORD *)(*((_QWORD *)a2 + 58) + 160LL) )
        {
          v28 = *((_QWORD *)a3 + 1);
          if ( v28 )
          {
            if ( *(_DWORD *)(v28 + 24) == 512
              && *(_QWORD *)(v28 + 16) == *((_QWORD *)a3 + 2)
              && *(_QWORD *)(v6 + 104) != v28
              && (v27 & 0x100) == 0 )
            {
              DelQEntry(v6 + 40, v28, 1LL, v24);
            }
          }
        }
      }
    }
    WakeSomeone((struct tagQ *)v6, a2, *((unsigned int *)a3 + 6), a3);
  }
}
