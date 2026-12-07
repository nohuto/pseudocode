/*
 * XREFs of ??1?$CDPANewMem@UMONITOR_ENTRY@CModifiedState@@@@QEAA@XZ
 * Callers:
 *     _CDesktopWallpaper::_EnsureModifiedState_::_1_::dtor$2
 * Callees:
 *     ??1?$CDPA_Base@UMONITOR_ENTRY@CModifiedState@@VCTContainer_PolicyNewMem@@@@QEAA@XZ
 */

// attributes: thunk
BOOL __fastcall CDPANewMem<CModifiedState::MONITOR_ENTRY>::~CDPANewMem<CModifiedState::MONITOR_ENTRY>(struct _DPA **a1)
{
  return CDPA_Base<CModifiedState::MONITOR_ENTRY,CTContainer_PolicyNewMem>::~CDPA_Base<CModifiedState::MONITOR_ENTRY,CTContainer_PolicyNewMem>(a1);
}
