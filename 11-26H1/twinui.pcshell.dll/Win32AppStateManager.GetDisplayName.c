/*
 * XREFs of ?GetDisplayName@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetDisplayNameFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?GetDisplayNameFromWindow@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z
 *     ?GetExePathFromAppId@ExePathToAppIdMapping@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     ?TryGetWindowFromAppId@ExeDataCache@@QEAA?AV?$optional@PEAUHWND__@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Win32AppStateManager::GetDisplayName(__int64 a1, __int64 *a2, __int64 a3)
{
  const WCHAR *v5; // rdx
  __int64 *v7; // [rsp+28h] [rbp-21h] BYREF
  char v8; // [rsp+30h] [rbp-19h]
  __int64 v9; // [rsp+38h] [rbp-11h]
  LPCWSTR pszPath[4]; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v11[32]; // [rsp+68h] [rbp+1Fh] BYREF

  v7 = a2;
  std::wstring::wstring((__int64)v11, a3);
  ExePathToAppIdMapping::GetExePathFromAppId(a1 + 120, pszPath, (__int64)v11);
  if ( !pszPath[2] )
  {
    ExeDataCache::TryGetWindowFromAppId(a1 + 96, (__int64)&v7, (__int64)v11);
    if ( v8 )
    {
      GetDisplayNameFromWindow((__int64)&v7, (HWND)v7);
      if ( v9 )
      {
        std::wstring::wstring(a2, &v7);
        std::wstring::_Tidy_deallocate((__int64)&v7);
        goto LABEL_10;
      }
      std::wstring::_Tidy_deallocate((__int64)&v7);
    }
    std::wstring::wstring((__int64)a2, (__int64)v11);
    goto LABEL_10;
  }
  v5 = (const WCHAR *)pszPath;
  if ( pszPath[3] > (LPCWSTR)7 )
  {
    v5 = pszPath[0];
  }
  GetDisplayNameFromExePath(a2, v5);
LABEL_10:
  std::wstring::_Tidy_deallocate((__int64)pszPath);
  std::wstring::_Tidy_deallocate((__int64)v11);
  return a2;
}
