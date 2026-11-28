/*
 * XREFs of ExpressPcInitWorkQueue @ 0x140085960
 * Callers:
 *     ExpressProcessAerCapability @ 0x14007EEE8 (ExpressProcessAerCapability.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     memset @ 0x14003E580 (memset.c)
 */

void (__fastcall *__fastcall ExpressPcInitWorkQueue(__int64 a1, __int64 a2))(void *)
{
  void (__fastcall *result)(void *); // rax
  void (__fastcall *v4)(void *); // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( byte_140059960 != 1 )
  {
    memset(&ExpressPcWorkQueue, 0, 0x48uLL);
    byte_140059960 = 1;
    ExpressPcWorkQueue.Blink = &ExpressPcWorkQueue;
    ExpressPcWorkQueue.Flink = &ExpressPcWorkQueue;
    KeInitializeSpinLock(&SpinLock);
    PciGetDriverProxyWrappedEndpoint(&v4, (__int64)ExpressPcWorkQueueWorkerRoutine);
    result = v4;
    WorkItem.WorkerRoutine = v4;
    WorkItem.Parameter = &ExpressPcWorkQueue;
    WorkItem.List.Flink = 0LL;
    qword_140059958 = a2;
  }
  return result;
}
