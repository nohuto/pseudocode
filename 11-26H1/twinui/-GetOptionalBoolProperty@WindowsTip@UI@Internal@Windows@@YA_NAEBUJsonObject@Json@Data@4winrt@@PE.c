/*
 * XREFs of ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x18032B000
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep @ 0x180347E6C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataForSingleStep.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x1803481F4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180348DE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x180328520 (-GetBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032B7B8 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 */

char __fastcall Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
        Windows::Internal::UI::WindowsTip *this,
        const struct winrt::Windows::Data::Json::JsonObject *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v5; // r8
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v7, (const unsigned __int16 *)a2);
  if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                          this,
                          v7) )
    return Windows::Internal::UI::WindowsTip::GetBoolProperty(this, a2, v5);
  else
    return 0;
}
