/*
 * XREFs of ZwCreateThread
 * Callers:
 *     DifZwCreateThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateThread(
        PHANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PCLIENT_ID ClientId,
        PCONTEXT ThreadContext,
        PINITIAL_TEB InitialTeb,
        BOOLEAN CreateSuspended)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
