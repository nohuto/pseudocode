/*
 * XREFs of ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::catch$36
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::catch$20
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps_::_1_::catch$21
 *     _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$19
 *     _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$20
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 */

winrt::hresult_invalid_argument *__fastcall winrt::hresult_invalid_argument::hresult_invalid_argument(
        winrt::hresult_invalid_argument *this,
        const struct winrt::param::hstring *a2,
        const struct winrt::impl::slim_source_location *a3)
{
  winrt::hresult_error::hresult_error(
    (__int64)this,
    winrt::impl::error_invalid_argument,
    (__int64 *)a2,
    (unsigned int *)a3);
  return this;
}
