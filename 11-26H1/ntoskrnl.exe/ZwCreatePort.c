/*
 * XREFs of ZwCreatePort
 * Callers:
 *     DifZwCreatePortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreatePort(
        PHANDLE PortHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG MaxConnectionInfoLength,
        ULONG MaxMessageLength,
        ULONG MaxPoolUsage)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
