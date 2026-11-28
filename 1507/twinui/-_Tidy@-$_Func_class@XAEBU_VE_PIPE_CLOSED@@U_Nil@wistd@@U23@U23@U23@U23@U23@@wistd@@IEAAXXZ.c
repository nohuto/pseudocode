/*
 * XREFs of ?_Tidy@?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1800C035C
 * Callers:
 *     ??0?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@@Z @ 0x1800B9348 (--0-$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBU_VE_.c)
 *     ??0?$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@@Z @ 0x1800C0298 (--0-$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBH@Z@wistd@@@Z.c)
 *     ??1?$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ @ 0x1800C0338 (--1-$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ.c)
 *     ??1?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@QEAA@XZ @ 0x1801BE210 (--1-$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@QEAA@XZ.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_7de8aa66cbcd57b5275686df45c342f0_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x1800C0400 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_7de8aa66cbcd57b5275686df45c342f0_@@$0A@@wis.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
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
    if ( v4 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_7de8aa66cbcd57b5275686df45c342f0_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
      result = wistd::_Func_impl<wistd::_Callable_obj<_lambda_7de8aa66cbcd57b5275686df45c342f0_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
                 *(_QWORD *)(a1 + 96),
                 a2);
    else
      result = v4(*(_QWORD *)(a1 + 96), a2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  return result;
}
