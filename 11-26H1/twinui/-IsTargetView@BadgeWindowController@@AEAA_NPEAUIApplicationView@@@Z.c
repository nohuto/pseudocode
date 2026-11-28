/*
 * XREFs of ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801D9970
 * Callers:
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator() @ 0x1801D8898 (_lambda_1512901166db3f4f3570d462d137268a_--operator().c)
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801D99D0 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1801DA5EC (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1801DA9D4 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 *     ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801DB500 (-ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801DB620 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801DB6B0 (-WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800F52F4 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::IsTargetView(BadgeWindowController *this, struct IUnknown *a2)
{
  struct IUnknown ***v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (struct IUnknown ***)wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                              (__int64)this + 400,
                              v5);
  LOBYTE(a2) = (unsigned int)SHIsSameObject(**v3, a2) != 0;
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v5);
  return (char)a2;
}
