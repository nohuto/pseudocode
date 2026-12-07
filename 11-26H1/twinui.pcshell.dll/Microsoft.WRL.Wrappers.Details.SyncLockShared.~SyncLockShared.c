/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CVirtualDesktop::IsViewVisible_::_1_::dtor$0
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$0
 *     _PenWorkspace::Discover::RecentAppsCache::GetSortedAppList_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::OnPositionChanged_::_1_::dtor$5
 *     _TouchKeyboardExperienceManager::UpdateVisibileViewsBorder_::_1_::dtor$0
 *     _VirtualDesktopController::CanSwitchItemMoveDesktops_::_1_::dtor$0
 *     _VirtualDesktopController::MoveSwitchItemToDesktop_::_1_::dtor$0
 *     _VirtualDesktopController::RemoveDesktop_::_1_::dtor$0
 *     _VirtualDesktopsApi::GetWindowDesktopId_::_1_::dtor$0
 *     _VirtualDesktopsApi::IsWindowOnCurrentVirtualDesktop_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
    *this = 0LL;
  }
}
