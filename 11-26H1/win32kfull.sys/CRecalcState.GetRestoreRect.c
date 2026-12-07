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
  __int64 v4; // r8
  __int64 v5; // r9
  struct tagRECT v6; // xmm0
  struct tagRECT *result; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bp
  char v12; // r14
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  struct tagRECT v15; // [rsp+50h] [rbp-18h] BYREF

  if ( (unsigned int)AdvancedWindowPos::GetWindowState(a2) )
  {
    v15 = 0LL;
    if ( (unsigned int)GetNormalRect(a2, &v15, v4, v5) )
    {
      v6 = v15;
      goto LABEL_3;
    }
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_QWORD *)a2;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        2u,
        7u,
        0xBu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v13);
    }
  }
  v6 = *(struct tagRECT *)(*((_QWORD *)a2 + 5) + 88LL);
LABEL_3:
  result = retstr;
  *retstr = v6;
  return result;
}
