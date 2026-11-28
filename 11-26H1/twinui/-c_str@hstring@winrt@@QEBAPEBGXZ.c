/*
 * XREFs of ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x1801FF464 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1802050E4 (-ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@Window.c)
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1 @ 0x180205250 (ReportBusyInteractionForV2Async$_ResumeCoro$1.c)
 *     ?LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_KPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031F9B8 (-LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@Windo.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x18032BB10 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x18032CDB0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 *     ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@Uhstring@winrt@@@Z @ 0x18032EA78 (-ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA-AW4SoftLandingOptions@SoftLanding@2.c)
 *     ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z @ 0x18032EB0C (-ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@U56@@Z.c)
 *     ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingTemplateType@SoftLanding@234@Uhstring@winrt@@@Z @ 0x18032EBD8 (-ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA-AW4SoftLandingTemplateType@SoftLandi.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18033517C (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1 @ 0x1803364C0 (Windows--Internal--UI--WindowsTip--ReportDismissInteractionAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1 @ 0x180336720 (Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1.c)
 *     ?SetToastActionsForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x180337E44 (-SetToastActionsForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x18033A118 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHWND__@@PEBUtagRECT@@3PEBG4@Z @ 0x18033A518 (-UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom.c)
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x18033AF1C (-UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@D.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$102 @ 0x1803C868A (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeC_ea_1803C868A.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::catch$59 @ 0x1803C8BAF (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C8BAF.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::catch$60 @ 0x1803C8C03 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C8C03.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall winrt::hstring::c_str(winrt::hstring *this)
{
  if ( *(_QWORD *)this )
    return *(const WCHAR **)(*(_QWORD *)this + 16LL);
  else
    return &pszDefault;
}
