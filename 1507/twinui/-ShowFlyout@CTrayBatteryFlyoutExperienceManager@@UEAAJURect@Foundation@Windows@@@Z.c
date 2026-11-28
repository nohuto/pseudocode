/*
 * XREFs of ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180262AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJURect@Foundation@Windows@@@Z @ 0x1802667C8 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJURect@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::ShowFlyout(__int64 a1)
{
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(*(_QWORD *)(a1 + 48));
}
