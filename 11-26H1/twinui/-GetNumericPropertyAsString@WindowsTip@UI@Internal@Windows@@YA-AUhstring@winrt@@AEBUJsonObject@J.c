/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032AF64
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep @ 0x180347E6C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataForSingleStep.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x1803481F4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 * Callees:
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z @ 0x180323C38 (--$hstring_convert@H@impl@winrt@@YA-AUhstring@1@H@Z.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x18032AEC4 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBG@Z.c)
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
