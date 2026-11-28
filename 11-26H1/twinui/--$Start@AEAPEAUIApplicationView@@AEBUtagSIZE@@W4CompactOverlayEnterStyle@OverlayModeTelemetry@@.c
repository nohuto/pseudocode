/*
 * XREFs of ??$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@@EnterCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEBUtagSIZE@@$$QEAW4CompactOverlayEnterStyle@1@@Z @ 0x180170F0C
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800546F0 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180015350 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_180015350.c)
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x1801747F0 (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@U.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall OverlayModeTelemetry::EnterCompactOverlayModeForView::Start<IApplicationView * &,tagSIZE const &,enum OverlayModeTelemetry::CompactOverlayEnterStyle>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)a1,
    (__int64)"EnterCompactOverlayModeForView");
  *a1 = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
  OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(a1, *a2, *a3, *a4);
  return a1;
}
