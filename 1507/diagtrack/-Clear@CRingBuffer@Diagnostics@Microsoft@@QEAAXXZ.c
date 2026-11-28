/*
 * XREFs of ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800718BC
 * Callers:
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18005F134 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18005F250 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18005F428 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_5bbc8a8c48ccb2d79da50cad394e466b_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@UEAAX$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@@Z @ 0x18005FD60 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_5bbc8a8c48ccb2d79da50cad394e466b_@@$0A@@std@@V-.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800710AC (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV-$basi.c)
 *     ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180072D58 (-EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180072E80 (-ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::Clear(Microsoft::Diagnostics::CRingBuffer *this)
{
  **((_QWORD **)this + 6) = 0x3353454252435455LL;
  GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)this + 6) + 8LL));
  *(_DWORD *)(*((_QWORD *)this + 6) + 16LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 6) + 20LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 6) + 24LL) = 0;
  *(_QWORD *)(*((_QWORD *)this + 6) + 28LL) = (unsigned int)(*((_DWORD *)this + 14) - 42);
  *(_DWORD *)(*((_QWORD *)this + 6) + 36LL) = 0;
  *(_BYTE *)(*((_QWORD *)this + 6) + 40LL) = 1;
  *(_BYTE *)(*((_QWORD *)this + 6) + 41LL) = 0;
}
