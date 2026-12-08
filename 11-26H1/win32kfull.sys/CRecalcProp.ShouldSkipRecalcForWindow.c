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
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  void *v10; // r9
  const char *v11; // rax

  IsWindowEligibleForRecalc = CRecalcProp::IsWindowEligibleForRecalc(a1);
  if ( IsWindowEligibleForRecalc
    && (!CRecalcState::HasWindowMovedUnexpectedly(this, a1) || (*((_DWORD *)a1 + 96) & 0x10) != 0) )
  {
    return 0;
  }
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_QWORD *)a1;
    v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v4) + 70528);
    v11 = "moved unexpectedly";
    if ( !IsWindowEligibleForRecalc )
    {
      v11 = "is no longer eligible";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      v10,
      3u,
      7u,
      0x48u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v9,
      v11);
  }
  return 1;
}
