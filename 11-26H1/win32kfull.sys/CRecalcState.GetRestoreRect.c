/*
 * XREFs of ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 * Callers:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?SetAnchorPosition@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 *     ?ShouldMigrateFromAnchor@CRecalcProp@@AEAA_NXZ
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 * Callees:
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     GetNormalRect
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagRECT *__fastcall CRecalcState::GetRestoreRect(struct tagRECT *__return_ptr retstr, const struct tagWND *a2)
{
  struct tagRECT v4; // xmm0
  struct tagRECT *result; // rax
  __int64 v6; // rdx
  char v7; // bp
  char v8; // r14
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  struct tagRECT v11; // [rsp+50h] [rbp-18h] BYREF

  if ( (unsigned int)AdvancedWindowPos::GetWindowState(a2) )
  {
    v11 = 0LL;
    if ( (unsigned int)GetNormalRect(a2, &v11) )
    {
      v4 = v11;
      goto LABEL_3;
    }
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        2u,
        7u,
        0xBu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v9);
    }
  }
  v4 = *(struct tagRECT *)(*((_QWORD *)a2 + 5) + 88LL);
LABEL_3:
  result = retstr;
  *retstr = v4;
  return result;
}
