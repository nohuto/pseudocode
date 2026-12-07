/*
 * XREFs of ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 * Callers:
 *     ?WindowHasPendingRecalc@DesktopRecalc@@YA_NPEBUtagWND@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?HasWindowMovedUnexpectedly@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

char __fastcall CRecalcProp::ShouldSkipRecalcForWindow(const struct tagWND *a1, struct CRecalcState *this)
{
  __int64 v4; // rdx
  bool IsWindowEligibleForRecalc; // bp
  __int64 v6; // r8
  __int64 v7; // r9
  char v9; // di
  char v10; // si
  __int64 v11; // rbx
  void *v12; // r9
  const char *v13; // rax

  IsWindowEligibleForRecalc = CRecalcProp::IsWindowEligibleForRecalc(a1);
  if ( IsWindowEligibleForRecalc
    && (!CRecalcState::HasWindowMovedUnexpectedly(this, a1, v6, v7) || (*((_DWORD *)a1 + 96) & 0x10) != 0) )
  {
    return 0;
  }
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = *(_QWORD *)a1;
    v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v4, v6, v7) + 70528);
    v13 = "moved unexpectedly";
    if ( !IsWindowEligibleForRecalc )
    {
      v13 = "is no longer eligible";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      v12,
      3u,
      7u,
      0x48u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v11,
      v13);
  }
  return 1;
}
