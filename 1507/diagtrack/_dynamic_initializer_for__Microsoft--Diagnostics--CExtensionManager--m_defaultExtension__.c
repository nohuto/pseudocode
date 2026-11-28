/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CExtensionManager::m_defaultExtension__ @ 0x180001330
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=2
int dynamic_initializer_for__Microsoft::Diagnostics::CExtensionManager::m_defaultExtension__()
{
  void *v1[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v2; // [rsp+40h] [rbp-18h]

  v2 = 7LL;
  v1[2] = 0LL;
  LOWORD(v1[0]) = 0;
  std::wstring::assign(v1, L"diagtrack.dll");
  qword_1801448C0 = 7LL;
  qword_1801448B8 = 0LL;
  Microsoft::Diagnostics::CExtensionManager::m_defaultExtension[0] = 0;
  std::wstring::assign(Microsoft::Diagnostics::CExtensionManager::m_defaultExtension);
  qword_1801448C8 = 0LL;
  if ( v2 >= 8 )
    operator delete(v1[0]);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::CExtensionManager::m_defaultExtension__);
}
