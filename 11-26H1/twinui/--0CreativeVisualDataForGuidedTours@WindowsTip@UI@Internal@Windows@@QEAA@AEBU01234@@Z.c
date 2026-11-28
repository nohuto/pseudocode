/*
 * XREFs of ??0CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z @ 0x180347AEC
 * Callers:
 *     ??$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@2345@@std@@YA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@0@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@3456@@Z @ 0x180347958 (--$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuide.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180347998 (--0-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$allocator@U.c)
 */

// Hidden C++ exception states: #wind=6
Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *__fastcall Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::CreativeVisualDataForGuidedTours(
        Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *this,
        const struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 16);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 24),
    (winrt::impl **)a2 + 3);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 32),
    (winrt::impl **)a2 + 4);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 40),
    (winrt::impl **)a2 + 5);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 48),
    (winrt::impl **)a2 + 6);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 56),
    (winrt::impl **)a2 + 7);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 64),
    (winrt::impl **)a2 + 8);
  std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>(
    (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)this + 9,
    (winrt::impl ***)a2 + 9);
  return this;
}
