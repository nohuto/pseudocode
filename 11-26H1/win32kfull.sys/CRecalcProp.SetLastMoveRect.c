/*
 * XREFs of ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 * Callers:
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 */

void __fastcall CRecalcProp::SetLastMoveRect(CRecalcProp *this)
{
  __int64 v1; // rdx
  char v2; // r15
  char v3; // r12
  __int64 UserSessionState; // rax
  __int64 v5; // [rsp+20h] [rbp-88h]
  struct tagRECT v6; // [rsp+80h] [rbp-28h] BYREF

  *(struct tagRECT *)((char *)this + 88) = *CRecalcState::GetRestoreRect(&v6, *((const struct tagWND **)this + 2));
  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v3 || v2 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v1);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v3,
      v2,
      *(void **)(UserSessionState + 70528),
      v5,
      7u,
      0x76u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
  }
}
