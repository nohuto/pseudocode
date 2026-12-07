/*
 * XREFs of KeIsKernelCetAuditModeEnabled
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     <none>
 */

bool KeIsKernelCetAuditModeEnabled()
{
  return (_BYTE)KiKernelCetAuditModeEnabled != 0;
}
