/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ
 * Callers:
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_ShowImage(CSplashScreenTimer *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 40,
    &v4);
  v2 = *(_QWORD *)(v4.Ptr + 8);
  if ( v2 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v4);
  return v1;
}
