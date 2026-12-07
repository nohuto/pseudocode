/*
 * XREFs of _dynamic_initializer_for__c_animationPropertyName__
 * Callers:
 *     <none>
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEB_WI@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     atexit
 */

int dynamic_initializer_for__c_animationPropertyName__()
{
  unsigned int v0; // eax
  winrt::impl *v1; // rcx

  v0 = std::_WChar_traits<wchar_t>::length((__int64)L"Translation.Y");
  qword_18092E7A8 = (__int64)winrt::impl::create_hstring_on_heap(v1, (const wchar_t *)v0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_animationPropertyName__);
}
