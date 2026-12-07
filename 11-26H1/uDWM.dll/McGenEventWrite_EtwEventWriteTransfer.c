/*
 * XREFs of McGenEventWrite_EtwEventWriteTransfer
 * Callers:
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 *     ?_EnsureCVIResource@CTransitionWindowSnapshot@@AEAAJAEBUtagRECT@@@Z
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?AdvanceTimelines@CDesktopManager@@AEAAXN@Z
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?ForceDisconnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 *     ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?OnNotifyRoundTripReply@CLivePreview@@QEAA_NI@Z
 *     ?OnWindowArrangementContinue@CWindowArrangementTransition@@QEAAJAEBUtagRECT@@@Z
 *     ?OnWindowArrangementEnd@CWindowArrangementTransition@@QEAAXXZ
 *     ?OnWindowArrangementStart@CWindowArrangementTransition@@QEAAJPEAVCWindowData@@AEBUtagRECT@@@Z
 *     ?OnWindowCloakChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@_N1PEA_N@Z
 *     ?ProcessAnimationTick@CDesktopManager@@CAJPEAT_LARGE_INTEGER@@0PEA_N@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SnapshotIfStatic@CSecondaryWindowRepresentation@@QEAAXPEAVCVisualBrush@@AEBUD2D_POINTANDSIZE_L@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?Start@CTetherVisual@@QEAAJAEBUtagPOINT@@0@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?Stop@CPressTapVisual@@UEAAXXZ
 *     ?Stop@CTetherVisual@@UEAAXXZ
 *     ?Stop@CTouchDragVisual@@UEAAXXZ
 *     ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 *     McTemplateU0ddddddddddffffqqq_EtwEventWriteTransfer
 *     McTemplateU0ddqqqqqqp_EtwEventWriteTransfer
 *     McTemplateU0j_EtwEventWriteTransfer
 *     McTemplateU0jdd_EtwEventWriteTransfer
 *     McTemplateU0ji_EtwEventWriteTransfer
 *     McTemplateU0jq_EtwEventWriteTransfer
 *     McTemplateU0jqi_EtwEventWriteTransfer
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pd_EtwEventWriteTransfer
 *     McTemplateU0pdd_EtwEventWriteTransfer
 *     McTemplateU0pdddd_EtwEventWriteTransfer
 *     McTemplateU0pddddd_EtwEventWriteTransfer
 *     McTemplateU0pddddddd_EtwEventWriteTransfer
 *     McTemplateU0pddddq_EtwEventWriteTransfer
 *     McTemplateU0pp_EtwEventWriteTransfer
 *     McTemplateU0ppd_EtwEventWriteTransfer
 *     McTemplateU0pq_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 *     McTemplateU0qd_EtwEventWriteTransfer
 *     McTemplateU0qdq_EtwEventWriteTransfer
 *     McTemplateU0qffff_EtwEventWriteTransfer
 *     McTemplateU0qp_EtwEventWriteTransfer
 *     McTemplateU0qq_EtwEventWriteTransfer
 *     McTemplateU0qqq_EtwEventWriteTransfer
 *     McTemplateU0qqqp_EtwEventWriteTransfer
 *     McTemplateU0tttt_EtwEventWriteTransfer
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  ULONG v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    UserData->Ptr = (ULONGLONG)v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v6;
  return EtwEventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
