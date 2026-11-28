/*
 * XREFs of _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::catch$20 @ 0x1803C9B88
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE8A0 (--0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 */

void __fastcall __noreturn Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::catch_20(
        __int64 a1,
        __int64 a2)
{
  const struct winrt::impl::slim_source_location *v3; // rbx

  v3 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a2 + 32);
  winrt::param::hstring::hstring(
    (winrt::param::hstring *)(a2 + 80),
    L"Failed to parse guided tour steps due to malformed JSON structure");
  winrt::hresult_invalid_argument::hresult_invalid_argument(
    (winrt::hresult_invalid_argument *)(a2 + 272),
    (const struct winrt::param::hstring *)(a2 + 80),
    v3);
  throw (winrt::hresult_invalid_argument *)(a2 + 272);
}
