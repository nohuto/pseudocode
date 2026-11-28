/*
 * XREFs of OlmReferenceAfInfo @ 0x140003974
 * Callers:
 *     OlmActivateAfInterface @ 0x140001B14 (OlmActivateAfInterface.c)
 *     OlmWorkQueueRoutine @ 0x1400036C0 (OlmWorkQueueRoutine.c)
 *     OlmGetNextRscInterface @ 0x140127770 (OlmGetNextRscInterface.c)
 * Callees:
 *     InetReferenceNlInterfaceAf @ 0x140003A0C (InetReferenceNlInterfaceAf.c)
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall OlmReferenceAfInfo(__int64 a1)
{
  _QWORD *v1; // r10

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a1 + 16LL), 1LL);
  return InetReferenceNlInterfaceAf(*v1, v1[1]);
}
