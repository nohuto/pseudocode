/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_1a04336100d94f9086f0d99cba777a14_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@EV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x180106870
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x1800FDCEC (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_1a04336100d94f9086f0d99cba777a14_,0>,std::allocator<std::_Func_class<unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x30uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = &std::_Func_base<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_1a04336100d94f9086f0d99cba777a14_,0>,std::allocator<std::_Func_class<unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    std::function<void (void)>::function<void (void)>((__int64)(v2 + 1), a1 + 8);
  }
  return v2;
}
