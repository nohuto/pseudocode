/*
 * XREFs of ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 *     ?WindowHasPendingRecalc@DesktopRecalc@@YA_NPEBUtagWND@@@Z
 * Callees:
 *     _IsTopLevelWindow
 */

bool __fastcall CRecalcProp::IsWindowEligibleForRecalc(const struct tagWND *a1)
{
  __int64 v2; // rdx
  __int16 *v3; // rcx
  __int16 v4; // bx
  bool result; // al

  result = IsTopLevelWindow((__int64)a1)
        && *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0
        && (v3 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL),
            v4 = *v3,
            v4 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v3, v2) + 21040) + 898LL))
        && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 10LL) & 1) == 0;
  return result;
}
