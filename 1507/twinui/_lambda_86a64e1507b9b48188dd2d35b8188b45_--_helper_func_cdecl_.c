/*
 * XREFs of _lambda_86a64e1507b9b48188dd2d35b8188b45_::_helper_func_cdecl_ @ 0x180007480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBH@Z @ 0x1800074E0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_@@$0A@@wistd@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_86a64e1507b9b48188dd2d35b8188b45_::_helper_func_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        const char *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rbx
  void (__fastcall *v7)(_QWORD, const void *, PWNF_TYPE_ID); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a6 != 4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA30,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      a4);
    __debugbreak();
  }
  v6 = *((_QWORD *)a4 + 14);
  if ( !v6 )
    __fastfail(7u);
  v7 = *(void (__fastcall **)(_QWORD, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 16LL);
  if ( (char *)v7 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
    wistd::_Func_impl<wistd::_Callable_obj<_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
      *((_QWORD *)a4 + 14),
      a5,
      a3);
  else
    v7(*((_QWORD *)a4 + 14), a5, a3);
  return 0LL;
}
