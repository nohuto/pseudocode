/*
 * XREFs of ?DisplayModeChanged@CGlobalLightSet@@QEAAXXZ
 * Callers:
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ?PositionCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CGlobalLightSet::DisplayModeChanged(CGlobalLightSet *this)
{
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CGlobalLightSet::PositionCoordinateSpaceVisual(this);
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
}
