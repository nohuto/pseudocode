/*
 * XREFs of RtlSetVolatileMemory
 * Callers:
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     RtlSetUserMemory
 * Callees:
 *     memset
 */

// attributes: thunk
volatile void *RtlSetVolatileMemory(volatile void *Destination, int Fill, size_t Length)
{
  return memset((void *)Destination, Fill, Length);
}
