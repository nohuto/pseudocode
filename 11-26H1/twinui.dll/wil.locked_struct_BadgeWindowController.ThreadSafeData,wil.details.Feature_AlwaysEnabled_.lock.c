/*
 * XREFs of ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ
 *     ?Destroy@BadgeWindowController@@UEAAXXZ
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?GetAccessibleObject@BadgeWindowController@@UEAAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z
 *     ?GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z
 *     ?GetGestureActionParameters@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAK@Z
 *     ?GetGestureSetting@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z
 *     ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z
 *     ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z
 *     ?GetTargetView@BadgeWindowController@@UEAAJPEAPEAUIApplicationView@@@Z
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SetSettingsCache@TouchpadSettingsManager@@UEAAJPEAUIImmersiveSettingsCache@@@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z
 *     ?TryMoveForegroundToBadgeWindow@BadgeWindowController@@UEAAXXZ
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 *     ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
        __int64 a1,
        _EVENT_DATA_DESCRIPTOR *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx

  a2->Ptr = a1;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  *(_QWORD *)&a2->Size = v3;
  EnterCriticalSection(v3);
  return &a2->Ptr;
}
