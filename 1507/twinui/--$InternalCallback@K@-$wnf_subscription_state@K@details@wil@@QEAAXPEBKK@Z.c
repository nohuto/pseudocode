/*
 * XREFs of ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x1800073C4
 * Callers:
 *     _lambda_01d9101ba764ec7dae3dcc03883dabcb_::_helper_func_cdecl_ @ 0x1800073A0 (_lambda_01d9101ba764ec7dae3dcc03883dabcb_--_helper_func_cdecl_.c)
 * Callees:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_ac553569ac327f6646c3a74461d9578b_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBKU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBK@Z @ 0x180007430 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_ac553569ac327f6646c3a74461d9578b_@@$0A@@wistd@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details::wnf_subscription_state<unsigned long>::InternalCallback<unsigned long>(
        __int64 a1,
        __int64 a2,
        int a3,
        const char *a4)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(_QWORD); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA30,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      a4);
    __debugbreak();
  }
  v4 = *(_QWORD *)(a1 + 112);
  if ( !v4 )
    __fastfail(7u);
  v5 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL);
  if ( v5 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_ac553569ac327f6646c3a74461d9578b_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
    return wistd::_Func_impl<wistd::_Callable_obj<_lambda_ac553569ac327f6646c3a74461d9578b_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(*(_QWORD *)(a1 + 112));
  else
    return ((__int64 (__fastcall *)(_QWORD, __int64))v5)(*(_QWORD *)(a1 + 112), a2);
}
