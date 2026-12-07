/*
 * XREFs of ?OnSettingsUpdated@CWindowIconic@@QEAAJK_N@Z
 * Callers:
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 */

__int64 __fastcall CWindowIconic::OnSettingsUpdated(CTopLevelWindow **this, char a2)
{
  CTopLevelWindow::OnSettingsUpdated(this[11], a2);
  if ( (a2 & 0x10) != 0 )
  {
    CWindowIconic::OnColorizationUpdated((CWindowIconic *)this, 0);
  }
  CContainerVisual::RenderRecursive(this[11]);
  return 0LL;
}
