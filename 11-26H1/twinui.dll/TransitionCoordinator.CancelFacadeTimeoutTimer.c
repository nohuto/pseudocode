/*
 * XREFs of ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ
 * Callers:
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TransitionCoordinator::CancelFacadeTimeoutTimer(TransitionCoordinator *this)
{
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 192,
    &v5);
  v1 = *(_QWORD *)(v5.Ptr + 8);
  if ( v1 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        306LL,
        (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (const char *)(unsigned int)v2);
    }
  }
  else
  {
    v3 = 0;
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v5);
  return v3;
}
