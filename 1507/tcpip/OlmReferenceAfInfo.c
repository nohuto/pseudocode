/*
 * XREFs of OlmReferenceAfInfo @ 0x1C009A554
 * Callers:
 *     TcpGetAllGlobalParameters @ 0x1C007D6A0 (TcpGetAllGlobalParameters.c)
 *     OlmActivateAfInterface @ 0x1C0099F64 (OlmActivateAfInterface.c)
 *     OlmWorkQueueRoutine @ 0x1C009A090 (OlmWorkQueueRoutine.c)
 *     OlmGetNextInterface @ 0x1C00B2EE8 (OlmGetNextInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall OlmReferenceAfInfo(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  CarAcquireCacheAwareReference(*(_QWORD *)(*a1 + 16LL), 1);
  v2 = *a1;
  memset(&v4[1], 0, 0x20uLL);
  v4[0] = *(_QWORD *)(v2 + 40);
  v4[3] = a1[1];
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v2 + 48) + 232LL))(v4);
}
