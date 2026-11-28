/*
 * XREFs of ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE8A0
 * Callers:
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180347BEC (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x1803481F4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x18034859C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180348654 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180348DE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency @ 0x180349510 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateStepsImageConsistency.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$19 @ 0x1803C998F (_Windows--Internal--UI--WindowsTip--SoftLandingGuidedToursHelper--GetCreativeMetada_ea_1803C998F.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$20 @ 0x1803C99F6 (_Windows--Internal--UI--WindowsTip--SoftLandingGuidedToursHelper--GetCreativeMetada_ea_1803C99F6.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::catch$36 @ 0x1803C9AAD (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDat_ea_1803C9AAD.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::catch$20 @ 0x1803C9B88 (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataFor_ea_1803C9B88.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps_::_1_::catch$21 @ 0x1803C9C75 (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutStep_ea_1803C9C75.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE5BC (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 */

winrt::hresult_invalid_argument *__fastcall winrt::hresult_invalid_argument::hresult_invalid_argument(
        winrt::hresult_invalid_argument *this,
        const struct winrt::param::hstring *a2,
        const struct winrt::impl::slim_source_location *a3)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_invalid_argument, a2);
  return this;
}
