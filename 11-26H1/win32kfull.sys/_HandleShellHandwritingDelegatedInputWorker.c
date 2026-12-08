/*
 * XREFs of ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?ShellHandwritingDelegationHandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

struct tagQMSG *__fastcall _HandleShellHandwritingDelegatedInputWorker(
        struct tagTHREADINFO *a1,
        __int64 a2,
        struct tagQMSG *a3)
{
  __int64 v3; // r15
  int v6; // ebx
  char v7; // si
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // eax
  struct tagTHREADINFO *v14; // rdx
  char v16; // bp
  __int64 v17; // rbx
  __int64 UserSessionState; // rax
  _BYTE v19[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-20h]

  v3 = *(_QWORD *)a3;
  v6 = a2;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, a2);
  if ( (*((_DWORD *)a3 + 25) & 0x100) == 0 )
  {
    InputTraceLogging::DManip::ShellHandwritingDelegationHandleDelegatedInput(a3, v6);
    v7 = 1;
    if ( v6 == 1 )
    {
      v8 = *((_DWORD *)a3 + 25);
      if ( (v8 & 0x20) == 0 )
      {
        goto LABEL_10;
      }
      v9 = *((_QWORD *)a3 + 2);
      *((_DWORD *)a3 + 25) = v8 & 0xFFFFFF9F | 0x40;
      v11 = HMValidateHandleNoSecure(v9, 1);
      if ( v11 )
      {
        v13 = *((_DWORD *)a3 + 25);
        if ( (v13 & 0x200) != 0 )
        {
          *((_QWORD *)a3 + 2) = 0LL;
          *((_DWORD *)a3 + 25) = v13 & 0xFFFFFDFF;
        }
        v14 = *(struct tagTHREADINFO **)(v11 + 264);
        if ( !v14 )
        {
          v14 = *(struct tagTHREADINFO **)(v11 + 16);
        }
        _ShellHandwritingDelegationReassignInputMessage(a1, v14, a3, v12);
        goto LABEL_10;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *((_QWORD *)a3 + 2);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v7,
          v16,
          *(void **)(UserSessionState + 70528),
          3u,
          0x12u,
          0x10u,
          (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
          v17,
          a3);
      }
    }
    else if ( v6 != 2 )
    {
      *((_DWORD *)a3 + 25) |= 0x10u;
      goto LABEL_10;
    }
    _AttemptToCoalesceOrDestroyMessage(a1, a3);
LABEL_10:
    if ( v19[0] )
    {
      --*(_DWORD *)(v20 + 28);
    }
    return (struct tagQMSG *)v3;
  }
  if ( v19[0] )
  {
    --*(_DWORD *)(v20 + 28);
  }
  return (struct tagQMSG *)v3;
}
