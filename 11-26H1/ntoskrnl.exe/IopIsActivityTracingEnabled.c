/*
 * XREFs of IopIsActivityTracingEnabled
 * Callers:
 *     IoMakeAssociatedIrpPriv
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpPrivate
 *     IopAllocateIrpWithExtension
 *     IopAllocateReserveIrp
 *     IovAllocateIrp
 * Callees:
 *     <none>
 */

bool IopIsActivityTracingEnabled()
{
  return (IopFunctionPointerMask & 4) != 0 && (IopIrpExtensionStatus & 1) != 0;
}
