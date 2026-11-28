/*
 * XREFs of ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@U_Nil@2@U32@U32@U32@U32@U32@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18020AD80
 * Callers:
 *     _lambda_196a4c062d2d800b4642474164c19358_::operator() @ 0x18020ABDC (_lambda_196a4c062d2d800b4642474164c19358_--operator().c)
 *     ?BuildSearchCriteriaForAllCategories@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@2@@Z @ 0x18020B094 (-BuildSearchCriteriaForAllCategories@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18000C9E4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall std::_Func_class<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi

  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v3 + 16LL))(*(_QWORD *)(a1 + 24), a2, a3);
  return a2;
}
