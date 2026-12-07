/*
 * XREFs of ?Show@CDevicesFlowExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ
 */

__int64 __fastcall CDevicesFlowExperienceManager::Show(CBaseTrayFlyoutExperienceManager **this)
{
  return CDevicesFlowExperienceManager::ShowFlyout(this - 3);
}
