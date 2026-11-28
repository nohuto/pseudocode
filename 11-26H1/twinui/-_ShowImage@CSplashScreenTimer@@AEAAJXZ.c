/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x18034D55C
 * Callers:
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ @ 0x18034D150 (-ForceShow@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18034D5A8 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800F52F4 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_ShowImage(CSplashScreenTimer *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 40,
    v4);
  v2 = *(_QWORD *)(v4[0] + 8LL);
  if ( v2 )
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v4);
  return v1;
}
