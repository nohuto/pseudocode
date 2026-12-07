/*
 * XREFs of ??_G?$scoped_input_iterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@PEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile signed __int32 *__fastcall winrt::impl::scoped_input_iterable<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>,std::pair<winrt::hstring const,winrt::hstring> const *>::`scalar deleting destructor'(
        volatile signed __int32 *a1,
        char a2)
{
  volatile signed __int32 *v4; // rcx

  v4 = a1 + 2;
  _InterlockedDecrement(v4);
  winrt::impl::module_lock_updater<1>::~module_lock_updater<1>((__int64)v4);
  if ( (a2 & 1) != 0 )
  {
    operator delete((void *)a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
