/*
 * XREFs of ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     DelegateReleasePointerMessage
 *     DelQEntry
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall _AttemptToCoalesceOrDestroyMessage(struct tagTHREADINFO *a1, struct tagQMSG *a2)
{
  struct tagQMSG *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // di
  __int64 v8; // r9
  __int64 v9; // rbp
  struct tagQMSG *v10; // r14
  char v11; // bl
  __int64 UserSessionState; // rax

  v7 = 1;
  if ( !IsPointerInputMessage(*((_DWORD *)a2 + 6))
    || !(unsigned int)DelegateReleasePointerMessage((__int64)a1, (__int64)v4, v5, v6) )
  {
    CleanEventMessage(a2, v4, v5, v6);
    DelQEntry(*((_QWORD *)a1 + 58) + 40LL, (__int64)a2, 1LL, v8);
  }
  v9 = *((_QWORD *)a1 + 58);
  v10 = *(struct tagQMSG **)(v9 + 104);
  if ( v10 == a2 )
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4, v5, v6);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v11,
        v7,
        *(void **)(UserSessionState + 70528),
        5u,
        0x12u,
        0xFu,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        v9,
        v10);
    }
    *(_QWORD *)(*((_QWORD *)a1 + 58) + 104LL) = 0LL;
  }
}
