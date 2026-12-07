/*
 * XREFs of _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::catch$36
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::catch_36(
        __int64 a1,
        __int64 a2)
{
  const struct winrt::impl::slim_source_location *v3; // rbx

  v3 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a2 + 72);
  winrt::param::hstring::hstring(
    (winrt::param::hstring *)(a2 + 40),
    L"Failed to parse step object due to malformed JSON structure");
  winrt::hresult_invalid_argument::hresult_invalid_argument(
    (winrt::hresult_invalid_argument *)(a2 + 144),
    (const struct winrt::param::hstring *)(a2 + 40),
    v3);
  throw (winrt::hresult_invalid_argument *)(a2 + 144);
}
