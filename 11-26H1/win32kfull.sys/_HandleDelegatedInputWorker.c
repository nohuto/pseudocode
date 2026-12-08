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

struct tagQMSG *__fastcall _HandleDelegatedInputWorker(struct tagTHREADINFO *a1, __int64 a2, struct tagQMSG *a3)
{
  __int64 v3; // r15
  unsigned int v6; // r14d
  char v7; // si
  struct tagQMSG *v8; // rdx
  __int64 v9; // r13
  struct tagQMSG *v10; // r12
  char v11; // r15
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 UserSessionState; // rax
  _BYTE v18[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v19; // [rsp+58h] [rbp-30h]
  __int64 v20; // [rsp+A0h] [rbp+18h]

  v3 = *(_QWORD *)a3;
  v20 = *(_QWORD *)a3;
  v6 = a2;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, a2);
  if ( (*((_DWORD *)a3 + 25) & 0x100) == 0 )
  {
    EtwTraceBeginDelegatedInputWorker((__int64)a3, v6);
    InputTraceLogging::DManip::HandleDelegatedInput(a3);
    v7 = 1;
    if ( v6 == 1 )
    {
      v13 = *((_DWORD *)a3 + 25);
      if ( (v13 & 0x20) != 0 )
      {
        v14 = *((_QWORD *)a3 + 2);
        *((_DWORD *)a3 + 25) = v13 & 0xFFFFFF9F | 0x40;
        v15 = HMValidateHandleNoSecure(v14, 1);
        if ( v15 )
        {
          v16 = *((_DWORD *)a3 + 25);
          if ( (v16 & 0x200) != 0 )
          {
            *((_QWORD *)a3 + 2) = 0LL;
            *((_DWORD *)a3 + 25) = v16 & 0xFFFFFDFF;
          }
          ReassignInputMessage(a1, *(struct tagTHREADINFO **)(v15 + 16), a3);
          goto LABEL_17;
        }
        goto LABEL_4;
      }
    }
    else
    {
      if ( v6 == 2 )
      {
LABEL_4:
        if ( !IsPointerInputMessage(*((_DWORD *)a3 + 6))
          || !(unsigned int)DelegateReleasePointerMessage((__int64)a1, (__int64)a3) )
        {
          CleanEventMessage(a3, v8);
          DelQEntry(*((_QWORD *)a1 + 58) + 40LL, (__int64)a3, 1);
        }
        v9 = *((_QWORD *)a1 + 58);
        v10 = *(struct tagQMSG **)(v9 + 104);
        if ( v10 == a3 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v11 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v11 || v7 )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v11,
              v7,
              *(void **)(UserSessionState + 70528),
              5u,
              0x12u,
              0xEu,
              (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
              v9,
              v10);
          }
          v3 = v20;
          *(_QWORD *)(*((_QWORD *)a1 + 58) + 104LL) = 0LL;
        }
        goto LABEL_17;
      }
      *((_DWORD *)a3 + 25) |= 0x10u;
    }
LABEL_17:
    EtwTraceEndDelegatedInputWorker((__int64)a3, v6);
    if ( v18[0] )
    {
      --*(_DWORD *)(v19 + 28);
    }
    return (struct tagQMSG *)v3;
  }
  if ( v18[0] )
  {
    --*(_DWORD *)(v19 + 28);
  }
  return (struct tagQMSG *)v3;
}
