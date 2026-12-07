/*
 * XREFs of ?GetWindowTitle@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetDisplayNameFromWindow@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z
 *     ?TryGetWindowFromAppId@ExeDataCache@@QEAA?AV?$optional@PEAUHWND__@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall Win32AppStateManager::GetWindowTitle(__int64 a1, HWND a2, __int64 a3)
{
  HWND v6; // [rsp+28h] [rbp-40h] BYREF
  char v7; // [rsp+30h] [rbp-38h]
  _BYTE v8[32]; // [rsp+38h] [rbp-30h] BYREF

  v6 = a2;
  std::wstring::wstring((__int64)v8, a3);
  ExeDataCache::TryGetWindowFromAppId(a1 + 96, (__int64)&v6, (__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v8);
  if ( v7 )
  {
    GetDisplayNameFromWindow((__int64)a2, v6);
  }
  else
  {
    std::wstring::wstring((__int64)a2);
  }
  return a2;
}
