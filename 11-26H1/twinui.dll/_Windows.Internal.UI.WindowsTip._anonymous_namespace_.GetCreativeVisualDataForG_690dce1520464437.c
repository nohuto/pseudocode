/*
 * XREFs of _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::catch$20
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     _CxxThrowException_0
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
