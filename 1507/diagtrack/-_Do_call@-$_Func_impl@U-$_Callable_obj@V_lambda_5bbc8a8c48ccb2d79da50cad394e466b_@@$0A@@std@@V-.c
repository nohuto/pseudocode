/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_5bbc8a8c48ccb2d79da50cad394e466b_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@UEAAX$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@@Z @ 0x18005FD60
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800718BC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_5bbc8a8c48ccb2d79da50cad394e466b_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        char *a2,
        char *a3)
{
  Microsoft::Diagnostics::CRingBuffer *v3; // rbx

  v3 = *(Microsoft::Diagnostics::CRingBuffer **)(*(_QWORD *)(a1 + 8) + 8 * (*a3 + 2LL * *a2));
  Microsoft::Diagnostics::CRingBuffer::Clear(v3);
  Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
    qword_180143758,
    *(_DWORD *)(*((_QWORD *)v3 + 6) + 28LL));
}
