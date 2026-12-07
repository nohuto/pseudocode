/*
 * XREFs of _dynamic_initializer_for__c_bootModeTypeQueryParam__
 * Callers:
 *     <none>
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     atexit
 *     memcpy_s_3
 */

int dynamic_initializer_for__c_bootModeTypeQueryParam__()
{
  unsigned int v0; // eax
  struct winrt::impl::shared_hstring_header *v1; // rbx
  unsigned int v2; // edi

  v0 = std::_WChar_traits<wchar_t>::length((__int64)L"bootModeType");
  v1 = 0LL;
  v2 = v0;
  if ( v0 )
  {
    v1 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)v0);
    memcpy_s_3((char *)v1 + 28, 2LL * v2, L"bootModeType", 2LL * v2);
  }
  c_bootModeTypeQueryParam = v1;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_bootModeTypeQueryParam__);
}
