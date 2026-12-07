/*
 * XREFs of ??$Start@AEBW4SnapRegion@@AEA_NAEAK@OnSnappingCancelled@CSnapComponentTelemetry@@SA?AV01@AEBW4SnapRegion@@AEA_NAEAK@Z
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@OnSnappingCancelled@CSnapComponentTelemetry@@QEAAXW4SnapRegion@@_NK@Z
 */

// Hidden C++ exception states: #wind=1
struct wil::details::IFailureCallback *__fastcall CSnapComponentTelemetry::OnSnappingCancelled::Start<enum SnapRegion const &,bool &,unsigned long &>(
        struct wil::details::IFailureCallback *a1,
        int *a2,
        unsigned __int8 *a3,
        int *a4)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    (__int64)"OnSnappingCancelled");
  *(_QWORD *)a1 = &CSnapComponentTelemetry::OnSnappingCancelled::`vftable';
  CSnapComponentTelemetry::OnSnappingCancelled::StartActivity((__int64)a1, *a2, *a3, *a4);
  return a1;
}
