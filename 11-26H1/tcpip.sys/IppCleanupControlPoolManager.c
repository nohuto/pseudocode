/*
 * XREFs of IppCleanupControlPoolManager
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 */

void IppCleanupControlPoolManager()
{
  PplDestroyLookasideList((char *)IppControlPool, 'qrPI');
  NetioFreeOpaquePerProcessorContext((__int64)SendPerProcessorState);
  NetioFreeOpaquePerProcessorContext((__int64)qword_1402309E8);
  NetioFreeOpaquePerProcessorContext((__int64)qword_1402309F0);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1402309E8, 0);
  ExFreePoolWithTag(qword_1402309F0, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
