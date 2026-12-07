/*
 * XREFs of _dynamic_initializer_for__c_remoteSystemProviderUriScheme__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     atexit
 */

int dynamic_initializer_for__c_remoteSystemProviderUriScheme__()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[0] = L"ms-remotedesktop";
  v1[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ms-remotedesktop");
  winrt::hstring::hstring((struct winrt::impl::shared_hstring_header **)&c_remoteSystemProviderUriScheme, (__int64)v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_remoteSystemProviderUriScheme__);
}
