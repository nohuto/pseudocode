/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBH@Z @ 0x1800074E0
 * Callers:
 *     _lambda_86a64e1507b9b48188dd2d35b8188b45_::_helper_func_cdecl_ @ 0x180007480 (_lambda_86a64e1507b9b48188dd2d35b8188b45_--_helper_func_cdecl_.c)
 * Callees:
 *     ??$RunSync@V_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@CreationThreadDispatcher@@QEAAJV_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@Z @ 0x18000751C (--$RunSync@V_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 */

__int64 __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        _DWORD *a2)
{
  bool v2; // zf
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  bool v5; // [rsp+28h] [rbp-10h]

  v2 = *a2 == 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = !v2;
  return CreationThreadDispatcher::RunSync<_lambda_e9e4a82429d276a260269fffbfdefe5d_>(*(_QWORD *)(v4 + 56), &v4);
}
