/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBGI@Z @ 0x180062CC4
 * Callers:
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x18022AA8C (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x180062CF0 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl *a2, unsigned int a3)
{
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap(a2, (winrt::impl *)a3, a3);
  return this;
}
