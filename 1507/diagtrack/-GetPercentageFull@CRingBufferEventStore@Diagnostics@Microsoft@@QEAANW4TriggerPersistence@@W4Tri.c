/*
 * XREFs of ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F878
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18005F428 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F80C (-HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Tri.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4TriggerPersistence@@W4TriggerLatency@@@Z@std@@@Z @ 0x18005F978 (-DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__m128 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(__int64 a1, char a2, char a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  char *v7; // rax
  __int64 v8; // rdx
  void **v9; // rcx
  __int128 v10; // xmm6
  __int128 v12; // [rsp+48h] [rbp-9h]
  _BYTE v13[24]; // [rsp+60h] [rbp+Fh] BYREF
  char *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+B8h] [rbp+67h] BYREF
  int v16; // [rsp+D0h] [rbp+7Fh] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v15 = 0;
  v16 = 0;
  *(_QWORD *)&v12 = &v15;
  *((_QWORD *)&v12 + 1) = a1;
  v14 = 0LL;
  v7 = (char *)operator new(0x28uLL);
  if ( !v7 )
    std::_Xbad_alloc();
  v9 = &std::_Func_impl<std::_Callable_obj<_lambda_776332473757e2e2abd5dde7a62c627e_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_QWORD *)v7 = &std::_Func_impl<std::_Callable_obj<_lambda_776332473757e2e2abd5dde7a62c627e_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v7 + 8) = v12;
  *((_QWORD *)v7 + 3) = &v16;
  v14 = v7;
  LOBYTE(v8) = a3;
  LOBYTE(v9) = a2;
  Microsoft::Diagnostics::CRingBufferEventStore::DoForApplicableRingBuffers(v9, v8, v13);
  v10 = 0LL;
  *(double *)&v10 = (double)v15 * 100.0 / (double)v16;
  LeaveCriticalSection(v6);
  return (__m128)v10;
}
