/*
 * XREFs of ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800295C0
 * Callers:
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18005F134 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18005F250 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18005F428 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_5bbc8a8c48ccb2d79da50cad394e466b_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@UEAAX$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@@Z @ 0x18005FD60 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_5bbc8a8c48ccb2d79da50cad394e466b_@@$0A@@std@@V-.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
        Microsoft::Diagnostics::CHeartBeat *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  ++*((_DWORD *)this + 10);
  *((_QWORD *)this + 6) += v3;
  LeaveCriticalSection(v2);
}
