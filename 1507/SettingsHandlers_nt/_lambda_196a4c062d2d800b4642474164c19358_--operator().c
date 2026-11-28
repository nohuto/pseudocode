/*
 * XREFs of _lambda_196a4c062d2d800b4642474164c19358_::operator() @ 0x18020ABDC
 * Callers:
 *     ?BuildSearchCriteriaForAllCategories@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@2@@Z @ 0x18020B094 (-BuildSearchCriteriaForAllCategories@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180086608 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x18011B45C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18013DC48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@U_Nil@2@U32@U32@U32@U32@U32@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18020AD80 (--R-$_Func_class@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@U_Nil@2@U3.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_196a4c062d2d800b4642474164c19358_::operator()(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  _QWORD v5[4]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v6[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v7[4]; // [rsp+68h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)v5);
  v2 = std::_Func_class<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
         *(_QWORD *)(a1 + 8),
         v7,
         v5);
  v3 = std::operator+<unsigned short>(v6, (__int64)L" OR ", v2);
  std::wstring::append(*(_QWORD **)a1, v3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v7, 1, 0LL);
  return std::wstring::_Tidy(v5, 1, 0LL);
}
