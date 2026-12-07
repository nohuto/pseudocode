/*
 * XREFs of _anonymous_namespace_::GetDashboardPackageFamilyName
 * Callers:
 *     _anonymous_namespace_::FindDashboardAppExtension
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetRegistrySettingString
 *     _anonymous_namespace_::IsInternalDevUnlocked
 */

// Hidden C++ exception states: #wind=4
winrt::hstring *__fastcall anonymous_namespace_::GetDashboardPackageFamilyName(winrt::hstring *this)
{
  const unsigned __int16 *RegistrySettingString; // rax
  DWORD v4; // [rsp+20h] [rbp-59h]
  _OWORD v5[2]; // [rsp+40h] [rbp-39h] BYREF
  WCHAR v6[16]; // [rsp+60h] [rbp-19h] BYREF
  WCHAR v7[16]; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v8[4]; // [rsp+A0h] [rbp+27h] BYREF

  if ( anonymous_namespace_::IsInternalDevUnlocked() )
  {
    v5[0] = 0LL;
    v5[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v5[0]) = 0;
    std::wstring::wstring((__int64)v7, (__int64)L"Package");
    std::wstring::wstring((__int64)v6, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh");
    RegistrySettingString = (const unsigned __int16 *)anonymous_namespace_::GetRegistrySettingString(
                                                        v8,
                                                        v6,
                                                        v7,
                                                        (__int64 **)v5,
                                                        v4);
    if ( *((_QWORD *)RegistrySettingString + 3) > 7uLL )
    {
      RegistrySettingString = *(const unsigned __int16 **)RegistrySettingString;
    }
    winrt::hstring::hstring(this, RegistrySettingString);
    std::wstring::_Tidy_deallocate((__int64)v8);
    std::wstring::_Tidy_deallocate((__int64)v6);
    std::wstring::_Tidy_deallocate((__int64)v7);
    std::wstring::_Tidy_deallocate((__int64)v5);
  }
  else
  {
    winrt::hstring::hstring(this, &pvData);
  }
  return this;
}
