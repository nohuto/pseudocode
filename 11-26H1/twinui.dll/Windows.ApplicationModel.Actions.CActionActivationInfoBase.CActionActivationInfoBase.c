/*
 * XREFs of ??0CActionActivationInfoBase@Actions@ApplicationModel@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$RuntimeClass@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@234@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$RuntimeClass@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$Selector@VCWRLObjectWithGITSite@@U?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VFtmBase@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 */

Windows::ApplicationModel::Actions::CActionActivationInfoBase *__fastcall Windows::ApplicationModel::Actions::CActionActivationInfoBase::CActionActivationInfoBase(
        Windows::ApplicationModel::Actions::CActionActivationInfoBase *this)
{
  Windows::ApplicationModel::Actions::CActionActivationInfoBase *result; // rax

  Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>((Windows::ApplicationModel::Actions::CActionActivationInfoBase *)((char *)this + 16));
  Microsoft::WRL::FtmBase::FtmBase((Windows::ApplicationModel::Actions::CActionActivationInfoBase *)((char *)this + 56));
  *(_QWORD *)this = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Windows::ApplicationModel::Actions::CActionActivationInfoBase::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 7) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  *((_QWORD *)this + 12) = 0LL;
  return result;
}
