/*
 * XREFs of ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ViewGainedForeground(BadgeWindowController *this, struct IApplicationView *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( BadgeWindowController::ShouldAttachToView(this, (struct IUnknown *)a2) )
  {
    wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
      (__int64)this + 400,
      &v6);
    v4 = BadgeWindowController::AttachToView(this, a2);
    if ( v4 >= 0 )
    {
      v5 = *(_QWORD *)(v6.Ptr + 8);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        143LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v4);
    }
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v6);
  }
}
