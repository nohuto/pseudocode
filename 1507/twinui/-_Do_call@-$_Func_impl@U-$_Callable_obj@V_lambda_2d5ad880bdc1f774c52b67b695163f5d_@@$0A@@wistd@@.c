/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2d5ad880bdc1f774c52b67b695163f5d_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1800B8FD0
 * Callers:
 *     ??R?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ @ 0x1800B2EF0 (--R-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ.c)
 * Callees:
 *     ?CheckFilterSettings@DesktopNotificationFilter@@AEAAJXZ @ 0x1800B8C74 (-CheckFilterSettings@DesktopNotificationFilter@@AEAAJXZ.c)
 */

void __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_2d5ad880bdc1f774c52b67b695163f5d_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = DesktopNotificationFilter::CheckFilterSettings(*(DesktopNotificationFilter **)(a1 + 8));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A,
      (__int64)"shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp",
      (const char *)(unsigned int)v1);
}
