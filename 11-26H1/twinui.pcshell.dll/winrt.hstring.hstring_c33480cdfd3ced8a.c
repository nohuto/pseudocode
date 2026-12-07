/*
 * XREFs of ??0hstring@winrt@@QEAA@PEB_W@Z
 * Callers:
 *     ??4hstring@winrt@@QEAAAEAU01@QEB_W@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEB_WI@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const wchar_t *a2)
{
  unsigned int v3; // eax
  wchar_t *v4; // rdx

  v3 = std::_WChar_traits<wchar_t>::length((__int64)a2);
  winrt::hstring::hstring(this, v4, v3);
  return this;
}
