/*
 * XREFs of ?ObservedMouseButtonUp@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x18020BC90
 * Callers:
 *     <none>
 * Callees:
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18020ADB0 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::ObservedMouseButtonUp(
        __int64 a1,
        __int64 a2,
        int a3)
{
  if ( !a3 && *(_QWORD *)(a1 + 32) )
  {
    **(_QWORD **)(a1 + 32) = GetTickCount64();
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect((CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)(a1 - 8));
  }
  return 0LL;
}
