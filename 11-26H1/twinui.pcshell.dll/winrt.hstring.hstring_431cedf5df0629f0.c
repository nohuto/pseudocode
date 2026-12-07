/*
 * XREFs of ??0hstring@winrt@@QEAA@PEB_WI@Z
 * Callers:
 *     ??0hstring@winrt@@QEAA@PEB_W@Z
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEB_WI@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, wchar_t *a2, unsigned int a3)
{
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap((winrt::impl *)a2, (const wchar_t *)a3);
  return this;
}
