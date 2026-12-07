/*
 * XREFs of ?CreateKeyForHwnd@Util@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_J@Z
 * Callers:
 *     ?SetValue@InProcPropertyStore@Util@@UEAAX_KAEBUhstring@winrt@@1@Z
 * Callees:
 *     ??$check_win32@K@winrt@@YAXKAEBUslim_source_location@impl@0@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetKeyPathForHwnd@Util@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
HKEY *__fastcall Util::CreateKeyForHwnd(HKEY *a1, __int64 a2)
{
  HKEY *phkResult; // rsi
  void **KeyPathForHwnd; // rax
  unsigned __int32 Key; // eax
  int v8; // [rsp+60h] [rbp-48h] BYREF
  __int128 v9; // [rsp+68h] [rbp-40h]
  void *v10[4]; // [rsp+78h] [rbp-30h] BYREF

  *a1 = 0LL;
  v8 = 0;
  v9 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(a1);
  KeyPathForHwnd = Util::GetKeyPathForHwnd(v10, a2);
  if ( (unsigned __int64)KeyPathForHwnd[3] > 7 )
  {
    KeyPathForHwnd = (void **)*KeyPathForHwnd;
  }
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)KeyPathForHwnd, 0, 0LL, 1u, 0xF003Fu, 0LL, phkResult, 0LL);
  winrt::check_win32<unsigned long>((winrt::impl *)Key, (__int64)&v8);
  std::wstring::_Tidy_deallocate((__int64)v10);
  return a1;
}
