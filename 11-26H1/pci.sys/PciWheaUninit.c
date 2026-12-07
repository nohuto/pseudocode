/*
 * XREFs of PciWheaUninit
 * Callers:
 *     PciDriverUnload
 * Callees:
 *     <none>
 */

NTSTATUS PciWheaUninit()
{
  return WheaUnconfigureErrorSource(WheaErrSrcTypePCIe);
}
