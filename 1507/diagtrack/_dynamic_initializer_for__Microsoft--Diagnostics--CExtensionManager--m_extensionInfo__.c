/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CExtensionManager::m_extensionInfo__ @ 0x1800013F0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=10
int dynamic_initializer_for__Microsoft::Diagnostics::CExtensionManager::m_extensionInfo__()
{
  void *v1[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v2; // [rsp+38h] [rbp-38h]
  unsigned __int64 v3; // [rsp+40h] [rbp-30h]
  void *v4; // [rsp+48h] [rbp-28h] BYREF
  __int64 v5; // [rsp+58h] [rbp-18h]
  unsigned __int64 v6; // [rsp+60h] [rbp-10h]

  v3 = 7LL;
  v2 = 0LL;
  LOWORD(v1[0]) = 0;
  std::wstring::assign(v1, L"diagtrack_wininternal.dll");
  qword_1801448E8 = 7LL;
  qword_1801448E0 = 0LL;
  Microsoft::Diagnostics::CExtensionManager::m_extensionInfo = 0;
  std::wstring::assign(&Microsoft::Diagnostics::CExtensionManager::m_extensionInfo);
  dword_1801448F0 = 1;
  dword_1801448F4 = 1;
  if ( v3 >= 8 )
    operator delete(v1[0]);
  v3 = 7LL;
  v2 = 0LL;
  LOWORD(v1[0]) = 0;
  v6 = 7LL;
  v5 = 0LL;
  LOWORD(v4) = 0;
  std::wstring::assign(&v4, L"diagtrack_win.dll");
  qword_180144910 = 7LL;
  qword_180144908 = 0LL;
  word_1801448F8[0] = 0;
  std::wstring::assign(word_1801448F8);
  qword_180144918 = 1LL;
  if ( v6 >= 8 )
    operator delete(v4);
  v6 = 7LL;
  v5 = 0LL;
  LOWORD(v4) = 0;
  v3 = 7LL;
  v2 = 0LL;
  LOWORD(v1[0]) = 0;
  std::wstring::assign(v1, L"diagtrack_internal.dll");
  qword_180144938 = 7LL;
  qword_180144930 = 0LL;
  word_180144920 = 0;
  std::wstring::assign(&word_180144920);
  dword_180144940 = 0;
  dword_180144944 = 1;
  if ( v3 >= 8 )
    operator delete(v1[0]);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::CExtensionManager::m_extensionInfo__);
}
