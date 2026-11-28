/*
 * XREFs of ??0CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z @ 0x180324CF0
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     ??$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@2345@@std@@YA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@0@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@3456@@Z @ 0x180347958 (--$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuide.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Windows::Internal::UI::WindowsTip::CreativeMetadata *__fastcall Windows::Internal::UI::WindowsTip::CreativeMetadata::CreativeMetadata(
        Windows::Internal::UI::WindowsTip::CreativeMetadata *this,
        winrt::impl **a2)
{
  winrt::hstring::hstring(this, a2);
  winrt::hstring::hstring((Windows::Internal::UI::WindowsTip::CreativeMetadata *)((char *)this + 8), a2 + 1);
  winrt::hstring::hstring((Windows::Internal::UI::WindowsTip::CreativeMetadata *)((char *)this + 16), a2 + 2);
  *((_BYTE *)this + 24) = *((_BYTE *)a2 + 24);
  return this;
}
