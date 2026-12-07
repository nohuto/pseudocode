/*
 * XREFs of KiFlushCurrentRsb
 * Callers:
 *     KeFlushRsb
 *     KePrepareToDispatchVirtualProcessor
 *     KiFlushRsbTarget
 *     KiHandleMcheck
 *     KiProcessNMI
 *     KiUpdateSpeculationControl
 *     KiUpdateStibpPairing
 * Callees:
 *     sub_140756219
 */

__int64 KiFlushCurrentRsb()
{
  __readeflags();
  _disable();
  sub_140756219();
  return sub_14075610B();
}
