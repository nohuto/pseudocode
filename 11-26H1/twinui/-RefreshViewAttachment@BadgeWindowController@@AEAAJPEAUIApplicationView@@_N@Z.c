/*
 * XREFs of ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1801DA5EC
 * Callers:
 *     ?ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801D9840 (-ImmersiveAppPresentedWindowChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801DB480 (-ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801DB4C0 (-ViewEnterpriseStatusChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800F52F4 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x1801D8A2C (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1801D9370 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801D9970 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801DA824 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1801DA9D4 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 400,
    v12);
  if ( BadgeWindowController::IsTargetView(this, (struct IUnknown *)a2)
    && BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    v6 = *(_QWORD *)(v12[0] + 8LL);
    if ( v6 && a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    v7 = BadgeWindowController::DetachFromTargetView(this);
    v8 = retaddr;
    if ( v7 < 0 )
    {
      v9 = 549LL;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        v8,
        (void *)v9,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else if ( BadgeWindowController::ShouldAttachToView(this, a2) )
  {
    v7 = BadgeWindowController::AttachToView(this, a2);
    v8 = retaddr;
    if ( v7 < 0 )
    {
      v9 = 553LL;
      goto LABEL_11;
    }
    v10 = *(_QWORD *)(v12[0] + 8LL);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  }
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v12);
  return 0LL;
}
