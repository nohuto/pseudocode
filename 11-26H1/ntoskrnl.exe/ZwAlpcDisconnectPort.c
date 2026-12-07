/*
 * XREFs of ZwAlpcDisconnectPort
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     DbgkRegisterErrorPort
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcDisconnectPort(HANDLE PortHandle, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
