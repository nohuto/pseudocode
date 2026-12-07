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
        struct tagQMSG *a3,
        __int64 a4)
{
  __int64 v4; // r15
  int v7; // ebx
  char v8; // si
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  struct tagTHREADINFO *v16; // rdx
  char v18; // bp
  __int64 v19; // rbx
  __int64 UserSessionState; // rax
  _BYTE v21[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v22; // [rsp+58h] [rbp-20h]

  v4 = *(_QWORD *)a3;
  v7 = a2;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21, a2, (__int64)a3, a4);
  if ( (*((_DWORD *)a3 + 25) & 0x100) == 0 )
  {
    InputTraceLogging::DManip::ShellHandwritingDelegationHandleDelegatedInput(a3, v7);
    v8 = 1;
    if ( v7 == 1 )
    {
      v9 = *((_DWORD *)a3 + 25);
      if ( (v9 & 0x20) == 0 )
      {
        goto LABEL_10;
      }
      v10 = *((_QWORD *)a3 + 2);
      *((_DWORD *)a3 + 25) = v9 & 0xFFFFFF9F | 0x40;
      v12 = HMValidateHandleNoSecure(v10, 1);
      if ( v12 )
      {
        v15 = *((_DWORD *)a3 + 25);
        if ( (v15 & 0x200) != 0 )
        {
          *((_QWORD *)a3 + 2) = 0LL;
          *((_DWORD *)a3 + 25) = v15 & 0xFFFFFDFF;
        }
        v16 = *(struct tagTHREADINFO **)(v12 + 264);
        if ( !v16 )
        {
          v16 = *(struct tagTHREADINFO **)(v12 + 16);
        }
        _ShellHandwritingDelegationReassignInputMessage(a1, v16, a3, v14);
        goto LABEL_10;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *((_QWORD *)a3 + 2);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13, v14);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v8,
          v18,
          *(void **)(UserSessionState + 70528),
          3u,
          0x12u,
          0x10u,
          (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
          v19,
          a3);
      }
    }
    else if ( v7 != 2 )
    {
      *((_DWORD *)a3 + 25) |= 0x10u;
      goto LABEL_10;
    }
    _AttemptToCoalesceOrDestroyMessage(a1, a3);
LABEL_10:
    if ( v21[0] )
    {
      --*(_DWORD *)(v22 + 28);
    }
    return (struct tagQMSG *)v4;
  }
  if ( v21[0] )
  {
    --*(_DWORD *)(v22 + 28);
  }
  return (struct tagQMSG *)v4;
}
