/*
 * XREFs of ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x18011B048
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18010FB60 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?GetLangTagFromMatchResults@?A0x307e4f83@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@4@@Z @ 0x180213C28 (-GetLangTagFromMatchResults@-A0x307e4f83@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?GetPackageTypeFromMatchResults@?A0x307e4f83@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@4@@Z @ 0x180213DE4 (-GetPackageTypeFromMatchResults@-A0x307e4f83@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18010F824 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??B?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@XZ @ 0x180110A10 (--B-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@std.c)
 */

_QWORD *__fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  _QWORD v6[4]; // [rsp+28h] [rbp-30h] BYREF

  if ( (*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) / 24LL > a3 )
    v4 = *(_QWORD *)(a1 + 16) + 24 * a3;
  else
    v4 = a1 + 88;
  std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator std::wstring(
    v4,
    (__int64)v6);
  std::wstring::wstring(a2, v6);
  std::wstring::_Tidy(v6, 1, 0LL);
  return a2;
}
