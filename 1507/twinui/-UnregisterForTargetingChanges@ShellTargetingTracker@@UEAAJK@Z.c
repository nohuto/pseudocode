/*
 * XREFs of ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800FB000
 * Callers:
 *     ?UnsubscribeFromServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FA340 (-UnsubscribeFromServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1800FACFC (-Destroy@BackTracker@@AEAAXXZ.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180105B30 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180106D30 (-UnsubscribeFromServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellTargetingTracker::UnregisterForTargetingChanges(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 11, a2);
}
