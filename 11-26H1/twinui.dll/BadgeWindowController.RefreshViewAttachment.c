/*
 * XREFs of ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 * Callers:
 *     ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::RefreshViewAttachment(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        char a3)
{
  __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 400,
    &v12);
  if ( BadgeWindowController::IsTargetView(this, (struct IUnknown *)a2)
    && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    v6 = *(_QWORD *)(v12.Ptr + 8);
    if ( v6 && a3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    }
    v7 = BadgeWindowController::DetachFromTargetView(this);
    v8 = retaddr;
    if ( v7 < 0 )
    {
      v9 = 549LL;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        v8,
        v9,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else if ( BadgeWindowController::ShouldAttachToView(this, (struct IUnknown *)a2) )
  {
    v7 = BadgeWindowController::AttachToView(this, a2);
    v8 = retaddr;
    if ( v7 < 0 )
    {
      v9 = 553LL;
      goto LABEL_11;
    }
    v10 = *(_QWORD *)(v12.Ptr + 8);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v12);
  return 0LL;
}
