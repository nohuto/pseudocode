/*
 * XREFs of ?IsPackagedApp@AppLimits@FamilySafety@Internal@Windows@@YA_NPEBG@Z
 * Callers:
 *     ?GetDisplayName@AppUsageTracker@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?IsAppActive@AppUsageTracker@@UEAA_NPEBG@Z
 *     ?TerminateApp@AppUsageTracker@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Windows::Internal::FamilySafety::AppLimits::IsPackagedApp(
        Windows::Internal::FamilySafety::AppLimits *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  size_t v3; // rax
  const wchar_t *v4; // rcx
  size_t v5; // rdx
  int v6; // eax
  bool v7; // bl
  _BYTE v9[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = std::wstring::wstring((__int64)v9, (__int64)this);
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(v2, 0LL);
  v3 = std::_WChar_traits<wchar_t>::length((__int64)L"appx:");
  v5 = 5LL;
  if ( *(_QWORD *)(v2 + 16) < 5uLL )
  {
    v5 = *(_QWORD *)(v2 + 16);
  }
  if ( *(_QWORD *)(v2 + 24) > 7uLL )
  {
    v2 = *(_QWORD *)v2;
  }
  LOBYTE(v6) = std::_Traits_compare<std::char_traits<unsigned short>>((const wchar_t *)v2, v5, v4, v3);
  v7 = v6 == 0;
  std::wstring::_Tidy_deallocate((__int64)v9);
  return v7;
}
