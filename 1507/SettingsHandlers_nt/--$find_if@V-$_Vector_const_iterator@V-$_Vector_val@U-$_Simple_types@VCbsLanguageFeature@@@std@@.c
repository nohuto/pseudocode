/*
 * XREFs of ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_38b0aa66c025d4ea23bcd6cce6b345b1_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0V_lambda_38b0aa66c025d4ea23bcd6cce6b345b1_@@@Z @ 0x18011C818
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18011B4B4 (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180112AA4 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801133D4 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

__int64 *__fastcall std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,_lambda_38b0aa66c025d4ea23bcd6cce6b345b1_>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi
  const WCHAR *v6; // rax
  bool v7; // bl
  _QWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF

  for ( i = a2; i != a3; i += 48LL )
  {
    v6 = (const WCHAR *)CbsLanguageFeature::Language(i, v9);
    if ( *((_QWORD *)v6 + 3) >= 8uLL )
      v6 = *(const WCHAR **)v6;
    v7 = (unsigned int)GetLanguagesClosenessScore(v6, (const WCHAR *)L"en-us") == 100;
    std::wstring::_Tidy(v9, 1, 0LL);
    if ( v7 )
      break;
  }
  *a1 = i;
  return a1;
}
