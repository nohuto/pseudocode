/*
 * XREFs of ?HasRestorableState@CRecalcProp@@AEAA_NXZ
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 * Callees:
 *     ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 *     ?IsPendingAndEquivalentMonitorSet@CRecalcState@@QEAA_NPEBUtagWND@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 */

char __fastcall CRecalcProp::HasRestorableState(CRecalcProp *this, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bl
  char ShouldDeferRecalc; // si
  __int64 v7; // r8
  __int64 v8; // r9

  v5 = 1;
  ShouldDeferRecalc = CRecalcState::ShouldDeferRecalc(*((_QWORD *)this + 4), *((_QWORD *)this + 2), 1LL, a4);
  if ( CRecalcState::IsPendingAndEquivalentMonitorSet(
         *((CRecalcState **)this + 4),
         *((const struct tagWND **)this + 2),
         v7,
         v8)
    || ShouldDeferRecalc
    || !CRecalcProp::FindRestorableRecalcState((const struct tagWND **)this) )
  {
    return 0;
  }
  return v5;
}
