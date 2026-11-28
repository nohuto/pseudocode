/*
 * XREFs of ??R?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ @ 0x1800B2EF0
 * Callers:
 *     _lambda_ae4d238c3adcc67a84246ec39c33758d_::_helper_func_cdecl_ @ 0x1800A8D60 (_lambda_ae4d238c3adcc67a84246ec39c33758d_--_helper_func_cdecl_.c)
 *     _lambda_c5e2be57973fb91be269cb137543618c_::_helper_func_cdecl_ @ 0x1800BABE0 (_lambda_c5e2be57973fb91be269cb137543618c_--_helper_func_cdecl_.c)
 * Callees:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_40837411ba211844071880190c9fb0bb_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1800A91F0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_40837411ba211844071880190c9fb0bb_@@$0A@@wistd@@.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2d5ad880bdc1f774c52b67b695163f5d_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1800B8FD0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2d5ad880bdc1f774c52b67b695163f5d_@@$0A@@wistd@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
        __int64 a1)
{
  __int64 v1; // rbx
  void (*v2)(); // rdi

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 )
    __fastfail(7u);
  v2 = *(void (**)())(*(_QWORD *)v1 + 16LL);
  if ( v2 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_40837411ba211844071880190c9fb0bb_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
  {
    wistd::_Func_impl<wistd::_Callable_obj<_lambda_40837411ba211844071880190c9fb0bb_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call();
  }
  else if ( (char *)v2 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_2d5ad880bdc1f774c52b67b695163f5d_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
  {
    wistd::_Func_impl<wistd::_Callable_obj<_lambda_2d5ad880bdc1f774c52b67b695163f5d_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(*(_QWORD *)(a1 + 96));
  }
  else
  {
    ((void (__fastcall *)(_QWORD))v2)(*(_QWORD *)(a1 + 96));
  }
}
