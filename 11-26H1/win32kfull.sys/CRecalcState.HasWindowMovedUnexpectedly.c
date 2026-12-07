/*
 * XREFs of ?HasWindowMovedUnexpectedly@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dddddddddddd
 */

char __fastcall CRecalcState::HasWindowMovedUnexpectedly(
        CRecalcState *this,
        const struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // r13
  char v5; // r12
  __int64 UserSessionState; // rax
  __int64 v8; // [rsp+20h] [rbp-B8h]
  __int64 v9; // [rsp+28h] [rbp-B0h]
  __int64 v10; // [rsp+30h] [rbp-A8h]
  __int64 v11; // [rsp+38h] [rbp-A0h]

  if ( *((_BYTE *)this + 60) || *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL) == *(_OWORD *)((char *)this + 28) )
  {
    return 0;
  }
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v5 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v4 || v5 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_dddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      v8,
      v9,
      v10,
      v11);
  }
  return 1;
}
