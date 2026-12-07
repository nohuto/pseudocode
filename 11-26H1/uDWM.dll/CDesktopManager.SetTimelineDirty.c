/*
 * XREFs of ?SetTimelineDirty@CDesktopManager@@SAXXZ
 * Callers:
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Restart@CTimelineBase@@QEAAXN@Z
 * Callees:
 *     <none>
 */

void CDesktopManager::SetTimelineDirty(void)
{
  CDesktopManager::s_fTimelineDirty = 1;
}
