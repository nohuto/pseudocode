/*
 * XREFs of ??$_MakeTToUnitFunc@E@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXE@Z@3@@Z @ 0x1800FCA60
 * Callers:
 *     ?_Perform@?$_Continuation_func_transformer@EX@Concurrency@@SA?AV?$function@$$A6AEE@Z@std@@V?$function@$$A6AXE@Z@4@@Z @ 0x18010A204 (-_Perform@-$_Continuation_func_transformer@EX@Concurrency@@SA-AV-$function@$$A6AEE@Z@std@@V-$fun.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_ca6a126329a0c88b3f7bdaf6bd300f66_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@QEAA@$$QEAV_lambda_ca6a126329a0c88b3f7bdaf6bd300f66_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_ca6a126329a0c88b3f7bdaf6bd300f66_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@@1@@Z @ 0x1800FDB0C (--0-$_Func_impl@U-$_Callable_obj@V_lambda_ca6a126329a0c88b3f7bdaf6bd300f66_@@$0A@@std@@V-$alloca.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x1800FDCEC (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x1800FE490 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::details::_MakeTToUnitFunc<unsigned char>(__int64 a1)
{
  void *v2; // rax
  _BYTE v4[32]; // [rsp+48h] [rbp-30h] BYREF

  std::function<void (void)>::function<void (void)>(v4);
  *(_QWORD *)(a1 + 24) = 0LL;
  v2 = operator new(0x30uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)(a1 + 24) = std::_Func_impl<std::_Callable_obj<_lambda_ca6a126329a0c88b3f7bdaf6bd300f66_,0>,std::allocator<std::_Func_class<unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_ca6a126329a0c88b3f7bdaf6bd300f66_,0>,std::allocator<std::_Func_class<unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
                           v2,
                           v4);
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(v4);
  return a1;
}
