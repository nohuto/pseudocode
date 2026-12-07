/*
 * XREFs of ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 * Callers:
 *     ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct CRecalcState *__fastcall CRecalcProp::FindRestorableRecalcState(const struct tagWND **this)
{
  __int64 v2; // rdx
  const struct tagWND *v3; // r8
  __int64 v4; // r9
  char v5; // cl
  CRecalcState *i; // rbx
  char v8; // bl
  char v9; // di
  __int64 UserSessionState; // rax

  if ( IsWindowCloaked(this[2]) )
  {
    return 0LL;
  }
  v5 = *(_BYTE *)(*((_QWORD *)v3 + 5) + 31LL);
  if ( (v5 & 0x10) == 0 )
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v9 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v9 || v8 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v2, v3, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v8,
        *(void **)(UserSessionState + 70528),
        5u,
        7u,
        0x40u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return 0LL;
  }
  if ( (v5 & 0x20) == 0 || !CRecalcState::ShouldRestoreWindowToState(this[4], v3) )
  {
    for ( i = this[5]; i; i = (CRecalcState *)*((_QWORD *)i + 1) )
    {
      if ( CRecalcState::ShouldRestoreWindowToState(i, this[2]) )
      {
        return i;
      }
    }
    return 0LL;
  }
  return this[4];
}
