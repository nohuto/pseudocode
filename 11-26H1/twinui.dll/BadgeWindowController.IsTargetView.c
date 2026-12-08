/*
 * XREFs of ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::IsTargetView(BadgeWindowController *this, struct IUnknown *a2)
{
  struct IUnknown ***v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (struct IUnknown ***)wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                              (__int64)this + 400,
                              (_EVENT_DATA_DESCRIPTOR *)v5);
  LOBYTE(a2) = (unsigned int)SHIsSameObject(**v3, a2) != 0;
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v5);
  return (char)a2;
}
