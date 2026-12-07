/*
 * XREFs of ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     _GetProp
 */

char __fastcall AdvancedWindowPos::HasFullscreenState(
        AdvancedWindowPos *this,
        const struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdx
  __int64 UserSessionState; // rax
  char v8; // bl
  __int64 v9; // r9
  __int64 Prop; // rax

  v4 = *((_QWORD *)this + 5);
  if ( (*(_BYTE *)(v4 + 20) & 0x40) != 0 )
  {
    return 1;
  }
  if ( (*(_BYTE *)(v4 + 31) & 0x20) == 0 )
  {
    return 0;
  }
  UserSessionState = W32GetUserSessionState(this, v4, a3, a4);
  v8 = 1;
  Prop = GetProp((__int64)this, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v9);
  if ( !Prop || (*(_DWORD *)(Prop + 16) & 0x40) == 0 )
  {
    return 0;
  }
  return v8;
}
