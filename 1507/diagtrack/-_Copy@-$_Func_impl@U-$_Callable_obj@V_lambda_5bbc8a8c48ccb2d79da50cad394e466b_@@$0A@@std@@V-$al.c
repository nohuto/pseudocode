/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_5bbc8a8c48ccb2d79da50cad394e466b_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@2@PEAX@Z @ 0x18005FD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_5bbc8a8c48ccb2d79da50cad394e466b_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_5bbc8a8c48ccb2d79da50cad394e466b_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
