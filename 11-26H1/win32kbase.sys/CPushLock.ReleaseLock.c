/*
 * XREFs of ?ReleaseLock@CPushLock@@QEBAXXZ
 * Callers:
 *     ?ArmOrRearmRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@AEAAXI@Z
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 *     ?BoundPoint@CCursorClip@@QEAA?AUClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 *     ?CheckInputSinkTypes@CInteractionMarshaler@DirectComposition@@AEAAJXZ
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     ?EnableSpeedBump@CCursorClip@@QEAAX_N@Z
 *     ?GetClip@CCursorClip@@QEBA?AUtagRECT@@XZ
 *     ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 *     ?ivPreReceiveCallback@CBaseInput@@KAPEAXPEBX@Z
 *     ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
 *     ?MarkInvalid@CInputSink@@UEAAXXZ
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?OverrideClip@CCursorClip@@QEAAX_N@Z
 *     ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     _lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_
 *     ChildProcessRootSynthesizedMouseInput
 *     ChildSubmitRootSynthesizedMouseInput
 *     NtQueryCompositionInputSink
 * Callees:
 *     <none>
 */

void __fastcall CPushLock::ReleaseLock(PULONG_PTR PushLock)
{
  if ( PsGetCurrentThreadId() == (HANDLE)PushLock[1] )
  {
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(PushLock, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(PushLock, 0);
  }
  KeLeaveCriticalRegion();
}
