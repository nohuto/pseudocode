/*
 * XREFs of ?CancelTerminateApp@Win32AppStateManager@@UEAAXPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?RemoveAppFromTerminationTarget@Win32AppStateManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32AppStateManager::CancelTerminateApp(Win32AppStateManager *this, const unsigned __int16 *a2)
{
  wchar_t v3[16]; // [rsp+20h] [rbp-38h] BYREF

  std::wstring::wstring((__int64)v3, (__int64)a2);
  Win32AppStateManager::RemoveAppFromTerminationTarget((__int64)this, v3, 0);
  std::wstring::_Tidy_deallocate((__int64)v3);
}
