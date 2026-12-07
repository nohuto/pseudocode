/*
 * XREFs of ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 * Callers:
 *     ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?WnfCallback@LongPowerButtonHoldListener@@CAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 *     DxgkGetDisplayModeList
 * Callees:
 *     ?ReleaseSessionModeChangeLock@DXGSESSIONDATA@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::ReleaseConsoleSessionModeChangeLock(
        struct DXGSESSIONDATA **this,
        struct DXGSESSIONDATA *a2)
{
  if ( !a2 || a2 != this[17] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6227;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pConsoleSessionData != NULL) && (pConsoleSessionData == m_pConsoleSessionData)",
      6227LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGSESSIONDATA::ReleaseSessionModeChangeLock(this[17]);
}
