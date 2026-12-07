/*
 * XREFs of ZwCreateWaitCompletionPacket
 * Callers:
 *     DifZwCreateWaitCompletionPacketWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateWaitCompletionPacket(
        PHANDLE WaitCompletionPacketHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
