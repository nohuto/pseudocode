/*
 * XREFs of ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ViewLostForeground(BadgeWindowController *this, struct IUnknown *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( BadgeWindowController::IsTargetView(this, a2) && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
      (__int64)this + 400,
      &v5);
    v3 = BadgeWindowController::DetachFromTargetView(this);
    if ( v3 >= 0 )
    {
      v4 = *(_QWORD *)(v5.Ptr + 8);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        157LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v5);
  }
}
