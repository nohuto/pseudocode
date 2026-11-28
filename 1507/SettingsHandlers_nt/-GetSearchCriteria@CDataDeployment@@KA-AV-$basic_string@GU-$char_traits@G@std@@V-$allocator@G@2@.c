/*
 * XREFs of ?GetSearchCriteria@CDataDeployment@@KA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18020B3B4
 * Callers:
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x18020AEA0 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18010B920 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     ?BuildSearchCriteriaForAllCategories@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@2@@Z @ 0x18020B094 (-BuildSearchCriteriaForAllCategories@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDataDeployment::GetSearchCriteria(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  _QWORD v5[4]; // [rsp+48h] [rbp-28h] BYREF

  v5[0] = &std::_Func_impl<std::_Callable_obj<_lambda_dd41c74b491988daf833d91ef0589297_,0>,std::allocator<std::_Func_class<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v5[3] = v5;
  BuildSearchCriteriaForAllCategories(a1, (__int64)v5);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v5,
    v2);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v5,
    v3);
  return a1;
}
