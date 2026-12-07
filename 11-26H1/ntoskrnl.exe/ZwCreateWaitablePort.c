/*
 * XREFs of ZwCreateWaitablePort
 * Callers:
 *     DifZwCreateWaitablePortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateWaitablePort(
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
