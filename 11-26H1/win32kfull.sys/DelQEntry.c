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

int __fastcall DelQEntry(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  unsigned int *v8; // rax
  char v9; // bp
  char v10; // r12
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+28h] [rbp-70h]

  v6 = *(_QWORD **)(a2 + 8);
  if ( v6 )
  {
    *v6 = *(_QWORD *)a2;
  }
  v7 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
    *(_QWORD *)(v7 + 8) = *(_QWORD *)(a2 + 8);
  }
  if ( *(_QWORD *)a1 == a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
  }
  if ( *(_QWORD *)(a1 + 8) == a2 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  }
  LODWORD(v8) = *(_DWORD *)(a2 + 100);
  if ( ((unsigned __int16)v8 & 0x2000) == 0 && ((unsigned __int16)v8 & 0x4000) == 0 && ((unsigned int)v8 & 0x10000) == 0 )
  {
    --*(_DWORD *)(a1 + 16);
    v7 = (__int64)WPP_GLOBAL_Control;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = &WPP_RECORDER_INITIALIZED;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      LODWORD(v8) = WPP_RECORDER_AND_TRACE_SF_qiqdd(
                      WPP_GLOBAL_Control->Logger,
                      v9,
                      v10,
                      *(void **)(UserSessionState + 70528),
                      v17,
                      v18,
                      0x1Bu,
                      (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
    }
  }
  if ( a2 == *(_QWORD *)(a1 + 32) )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a2 + 100) & 8) != 0 && !*(_DWORD *)(a2 + 96) )
    {
      if ( (v13 = *(_DWORD *)(a2 + 24), v13 >= 0x241) && v13 <= 0x244
        || (v14 = v13 - 581, v14 <= 0x12) && (v7 = 507647LL, _bittest((const int *)&v7, v14)) )
      {
        v15 = W32GetUserSessionState(v7, a2);
        CTouchProcessor::UnreferenceMsgDataExternal(*(_QWORD *)(v15 + 3248), *(_QWORD *)(a2 + 40), 2LL, a2);
      }
    }
    v12 = W32GetUserSessionState(v7, a2);
    LODWORD(v8) = Win32FreeToPagedLookasideList(*(_QWORD *)(v12 + 17912), a2);
  }
  return (int)v8;
}
