/*
 * XREFs of DelQEntry
 * Callers:
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?AdjustForCoalescing@@YAXPEAUtagMLIST@@PEAUHWND__@@I@Z
 *     ?CleanOutOldInputMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 *     ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 *     _anonymous_namespace_::RemoveEventMessage
 *     DelegateCoalescePointerMessage
 *     DestroyThreadsMessages
 *     EditionDelQEntry
 *     FindQMsg
 *     FreeMessageList
 *     SuspendThreadQueue
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

int __fastcall DelQEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r13d
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  unsigned int *v9; // rax
  char v10; // bp
  char v11; // r12
  __int64 UserSessionState; // rax
  __int64 v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rax
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]

  v5 = a3;
  v7 = *(_QWORD **)(a2 + 8);
  if ( v7 )
  {
    *v7 = *(_QWORD *)a2;
  }
  v8 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(a2 + 8);
  }
  if ( *(_QWORD *)a1 == a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
  }
  if ( *(_QWORD *)(a1 + 8) == a2 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  }
  LODWORD(v9) = *(_DWORD *)(a2 + 100);
  if ( ((unsigned __int16)v9 & 0x2000) == 0 && ((unsigned __int16)v9 & 0x4000) == 0 && ((unsigned int)v9 & 0x10000) == 0 )
  {
    --*(_DWORD *)(a1 + 16);
    v8 = (__int64)WPP_GLOBAL_Control;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v9 = &WPP_RECORDER_INITIALIZED;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      LODWORD(v9) = WPP_RECORDER_AND_TRACE_SF_qiqdd(
                      WPP_GLOBAL_Control->Logger,
                      v10,
                      v11,
                      *(void **)(UserSessionState + 70528),
                      v18,
                      v19,
                      0x1Bu,
                      (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
    }
  }
  if ( a2 == *(_QWORD *)(a1 + 32) )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  if ( v5 )
  {
    if ( (*(_DWORD *)(a2 + 100) & 8) != 0 && !*(_DWORD *)(a2 + 96) )
    {
      if ( (v14 = *(_DWORD *)(a2 + 24), v14 >= 0x241) && v14 <= 0x244
        || (v15 = v14 - 581, v15 <= 0x12) && (v8 = 507647LL, _bittest((const int *)&v8, v15)) )
      {
        v16 = W32GetUserSessionState(v8, a2, a3, a4);
        CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(v16 + 3248), *(_QWORD *)(a2 + 40), 2LL, a2);
      }
    }
    v13 = W32GetUserSessionState(v8, a2, a3, a4);
    LODWORD(v9) = Win32FreeToPagedLookasideList(*(_QWORD *)(v13 + 17912), a2);
  }
  return (int)v9;
}
