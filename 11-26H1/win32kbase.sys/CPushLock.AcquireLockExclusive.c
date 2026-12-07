/*
 * XREFs of ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 * Callers:
 *     ?ArmOrRearmRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@AEAAXI@Z
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 *     ?BoundPoint@CCursorClip@@QEAA?AUClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     ?EnableSpeedBump@CCursorClip@@QEAAX_N@Z
 *     ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
 *     ?LockForWrite@CompositionInputObject@@QEAAJPEAPEAVCInputSink@@@Z
 *     ?MarkInvalid@CInputSink@@UEAAXXZ
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?OverrideClip@CCursorClip@@QEAAX_N@Z
 *     ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     _lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_
 *     ChildProcessRootSynthesizedMouseInput
 *     ChildSubmitRootSynthesizedMouseInput
 *     NtUpdateInputSinkTransforms
 * Callees:
 *     <none>
 */

__int64 __fastcall CPushLock::AcquireLockExclusive(PULONG_PTR PushLock)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  PushLock[1] = (unsigned __int64)PsGetCurrentThreadId();
  return 0LL;
}
