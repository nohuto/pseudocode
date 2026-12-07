/*
 * XREFs of ?GetRuntimeClassName@?$implements@UInputViewOptions@KeyboardHosting@@UIViewOptions@2Shell@Internal@Windows@winrt@@@winrt@@EEBA?AUhstring@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::implements<KeyboardHosting::InputViewOptions,winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>::GetRuntimeClassName(
        __int64 a1,
        struct winrt::impl::shared_hstring_header **a2)
{
  _QWORD v4[4]; // [rsp+28h] [rbp-20h] BYREF

  v4[1] = 51LL;
  v4[0] = L"Windows.Internal.Shell.KeyboardHosting.IViewOptions";
  winrt::hstring::hstring(a2, (__int64)v4);
  return a2;
}
