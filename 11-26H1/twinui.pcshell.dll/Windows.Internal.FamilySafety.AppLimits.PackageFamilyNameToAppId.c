/*
 * XREFs of ?PackageFamilyNameToAppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     ?AumidToAppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::PackageFamilyNameToAppId(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD v6[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-38h] BYREF

  v4 = std::wstring::wstring((__int64)v7, (__int64)L"appx:");
  std::operator+<unsigned short>((__int64)v6, v4, a2);
  std::wstring::_Tidy_deallocate((__int64)v7);
  Windows::Internal::FamilySafety::AppLimits::ToLowerCase(v6);
  std::wstring::wstring(a1, (__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return a1;
}
