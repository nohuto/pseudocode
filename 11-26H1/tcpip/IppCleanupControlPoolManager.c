/*
 * XREFs of IppCleanupControlPoolManager @ 0x14018D2C0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 */

void IppCleanupControlPoolManager()
{
  PplDestroyLookasideList((char *)IppControlPool, 0x71725049u);
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1402309E8, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1402309F0, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1402309E8, 0);
  ExFreePoolWithTag(qword_1402309F0, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
