/*
 * XREFs of ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D2390
 * Callers:
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x180233C48 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUH.c)
 * Callees:
 *     ??0?$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@V5678@V5678@V5678@V5678@V5678@V5678@V5678@@WRL@Microsoft@@QEAA@XZ @ 0x1801D1DD4 (--0-$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@VNil@Details@.c)
 */

Windows::ApplicationModel::Actions::CMainWindowActivationInfo *__fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo *this)
{
  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `CWRLObjectWithGITSite'};
  *((_QWORD *)this + 6) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 10) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl'};
  *((_QWORD *)this + 14) = &Windows::ApplicationModel::Actions::CMainWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
