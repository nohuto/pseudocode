/*
 * XREFs of ??1MANAGEDPRIMARIESTRACKER@@QEAA@XZ
 * Callers:
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?ReleasePDevDwmStateAndWin32kLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER(MANAGEDPRIMARIESTRACKER *this)
{
  if ( (*((_DWORD *)this + 104) & 4) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 270;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(FALSE == m_u.s.bStateSaved)", 270LL, 0LL, 0LL, 0LL, 0LL);
  }
  MANAGEDPRIMARIESTRACKER::ReleasePDevDwmStateAndWin32kLocks(this);
}
