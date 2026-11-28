/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C015A470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01C6F60, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01C6F58, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C01C6F60, 0);
  ExFreePoolWithTag(qword_1C01C6F58, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
