/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject
 * Callees:
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 */

winrt::hstring *__fastcall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
        winrt::hstring *a1,
        __int64 **a2,
        const unsigned __int16 *a3)
{
  int NumericProperty; // eax

  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(
                      a2,
                      (const struct winrt::Windows::Data::Json::JsonObject *)L"rating",
                      a3);
  winrt::impl::hstring_convert<int>(a1, NumericProperty);
  return a1;
}
