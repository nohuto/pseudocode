/*
 * XREFs of ?_Tidy@?$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1800C078C
 * Callers:
 *     ??0?$wnf_subscription_state@K@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@@Z @ 0x1800C06C8 (--0-$wnf_subscription_state@K@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBK@Z@wistd@@@Z.c)
 *     ??1?$function@$$A6AXAEBK@Z@wistd@@QEAA@XZ @ 0x1800C0768 (--1-$function@$$A6AXAEBK@Z@wistd@@QEAA@XZ.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_ac553569ac327f6646c3a74461d9578b_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBKU_Nil@2@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x1800C0840 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_ac553569ac327f6646c3a74461d9578b_@@$0A@@wis.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v4)(_QWORD, __int64); // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 24LL);
    LOBYTE(a2) = v2 != a1;
    if ( v4 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_ac553569ac327f6646c3a74461d9578b_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
      result = wistd::_Func_impl<wistd::_Callable_obj<_lambda_ac553569ac327f6646c3a74461d9578b_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
                 *(_QWORD *)(a1 + 96),
                 a2);
    else
      result = v4(*(_QWORD *)(a1 + 96), a2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  return result;
}
