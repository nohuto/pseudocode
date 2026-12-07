/*
 * XREFs of ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 * Callers:
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ComposeWin32AppIdForJavaApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV?$basic_string_view@GU?$char_traits@G@std@@@2@@Z
 *     ?IsJavawExe@@YA_NPEBG@Z
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?TryExtractJavaMainClassNameFromCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     ?TryGetProcessCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetAppIdForSpecialCategoryApp(__int64 a1, const void *a2, DWORD a3)
{
  _QWORD v7[4]; // [rsp+28h] [rbp-21h] BYREF
  __int128 v8; // [rsp+48h] [rbp-1h] BYREF
  __int64 v9; // [rsp+58h] [rbp+Fh]
  _BYTE v10[32]; // [rsp+68h] [rbp+1Fh] BYREF

  v7[0] = a1;
  if ( IsJavawExe((const unsigned __int16 *)a2, (const unsigned __int16 *)a2) )
  {
    TryGetProcessCommandLine((__int64)v7, a3);
    if ( v7[2] )
    {
      Windows::Internal::FamilySafety::AppLimits::ToLowerCase(v7);
      TryExtractJavaMainClassNameFromCommandLine(&v8, (__int64)v7);
    }
    else
    {
      std::wstring::wstring((__int64)&v8);
    }
    std::wstring::_Tidy_deallocate((__int64)v7);
    if ( v9 )
    {
      std::wstring::operator std::basic_string_view<unsigned short>(&v8, v7);
      ComposeWin32AppIdForJavaApp(v10, a2, v7);
      std::wstring::wstring(a1, (__int64)v10);
      std::wstring::_Tidy_deallocate((__int64)v10);
    }
    else
    {
      std::wstring::wstring(a1);
    }
    std::wstring::_Tidy_deallocate((__int64)&v8);
  }
  else
  {
    std::wstring::wstring(a1);
  }
  return a1;
}
