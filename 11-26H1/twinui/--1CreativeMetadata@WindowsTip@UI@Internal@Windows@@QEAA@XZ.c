/*
 * XREFs of ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1801FEEF0
 * Callers:
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1802050E4 (-ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@Window.c)
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@XZ @ 0x180325454 (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@.c)
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x18032CDB0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@QEAA@XZ @ 0x1803320CC (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@23.c)
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ @ 0x180332184 (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ.c)
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180347BEC (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 *     _ReportBusyInteractionForV2_::_1_::dtor$1 @ 0x1803C3133 (_ReportBusyInteractionForV2_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadata_::_1_::dtor$0 @ 0x1803C7F85 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeMetadata_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadataAndVisualData_::_1_::dtor$0 @ 0x1803C7FFA (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeMetadataAndVisualData_--_1_-.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadataAndVisualData_::_1_::dtor$69 @ 0x1803C8042 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeMetadataAndVisu_ea_1803C8042.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$11 @ 0x1803C8A51 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C8A51.c)
 *     _std::make_pair_Windows::Internal::UI::WindowsTip::CreativeMetadata_&_Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours_&__::_1_::dtor$1 @ 0x1803C98F4 (_std--make_pair_Windows--Internal--UI--WindowsTip--CreativeMetadata_-_Windows--Internal--UI--Win.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::dtor$0 @ 0x1803C9918 (_Windows--Internal--UI--WindowsTip--SoftLandingGuidedToursHelper--GetCreativeMetadataAndVisualDa.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata(
        Windows::Internal::UI::WindowsTip::CreativeMetadata *this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 16);
  winrt::handle_type<winrt::impl::hstring_traits>::close((char *)this + 8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
