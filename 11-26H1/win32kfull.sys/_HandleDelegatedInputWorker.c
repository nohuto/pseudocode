/*
 * XREFs of ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callers:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?HandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     DelegateReleasePointerMessage
 *     DelQEntry
 *     HMValidateHandleNoSecure
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

struct tagQMSG *__fastcall _HandleDelegatedInputWorker(
        struct tagTHREADINFO *a1,
        __int64 a2,
        struct tagQMSG *a3,
        __int64 a4)
{
  __int64 v4; // r15
  unsigned int v7; // r14d
  char v8; // si
  struct tagQMSG *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r13
  struct tagQMSG *v14; // r12
  char v15; // r15
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  __int64 UserSessionState; // rax
  _BYTE v22[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v23; // [rsp+58h] [rbp-30h]
  __int64 v24; // [rsp+A0h] [rbp+18h]

  v4 = *(_QWORD *)a3;
  v24 = *(_QWORD *)a3;
  v7 = a2;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v22, a2, (__int64)a3, a4);
  if ( (*((_DWORD *)a3 + 25) & 0x100) == 0 )
  {
    EtwTraceBeginDelegatedInputWorker((__int64)a3, v7);
    InputTraceLogging::DManip::HandleDelegatedInput(a3, v7);
    v8 = 1;
    if ( v7 == 1 )
    {
      v17 = *((_DWORD *)a3 + 25);
      if ( (v17 & 0x20) != 0 )
      {
        v18 = *((_QWORD *)a3 + 2);
        *((_DWORD *)a3 + 25) = v17 & 0xFFFFFF9F | 0x40;
        v19 = HMValidateHandleNoSecure(v18, 1);
        if ( v19 )
        {
          v20 = *((_DWORD *)a3 + 25);
          if ( (v20 & 0x200) != 0 )
          {
            *((_QWORD *)a3 + 2) = 0LL;
            *((_DWORD *)a3 + 25) = v20 & 0xFFFFFDFF;
          }
          ReassignInputMessage(a1, *(struct tagTHREADINFO **)(v19 + 16), a3);
          goto LABEL_17;
        }
        goto LABEL_4;
      }
    }
    else
    {
      if ( v7 == 2 )
      {
LABEL_4:
        if ( !IsPointerInputMessage(*((_DWORD *)a3 + 6))
          || !(unsigned int)DelegateReleasePointerMessage((__int64)a1, (__int64)a3, v10, v11) )
        {
          CleanEventMessage(a3, v9, v10, v11);
          DelQEntry(*((_QWORD *)a1 + 58) + 40LL, (__int64)a3, 1LL, v12);
        }
        v13 = *((_QWORD *)a1 + 58);
        v14 = *(struct tagQMSG **)(v13 + 104);
        if ( v14 == a3 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v15 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v8 = 0;
          }
          if ( v15 || v8 )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v15,
              v8,
              *(void **)(UserSessionState + 70528),
              5u,
              0x12u,
              0xEu,
              (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
              v13,
              v14);
          }
          v4 = v24;
          *(_QWORD *)(*((_QWORD *)a1 + 58) + 104LL) = 0LL;
        }
        goto LABEL_17;
      }
      *((_DWORD *)a3 + 25) |= 0x10u;
    }
LABEL_17:
    EtwTraceEndDelegatedInputWorker((__int64)a3, v7);
    if ( v22[0] )
    {
      --*(_DWORD *)(v23 + 28);
    }
    return (struct tagQMSG *)v4;
  }
  if ( v22[0] )
  {
    --*(_DWORD *)(v23 + 28);
  }
  return (struct tagQMSG *)v4;
}
