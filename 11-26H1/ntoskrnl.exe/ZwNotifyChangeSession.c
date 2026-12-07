/*
 * XREFs of ZwNotifyChangeSession
 * Callers:
 *     DifZwNotifyChangeSessionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwNotifyChangeSession(
        HANDLE SessionHandle,
        ULONG ChangeSequenceNumber,
        PLARGE_INTEGER ChangeTimeStamp,
        IO_SESSION_EVENT Event,
        IO_SESSION_STATE NewState,
        IO_SESSION_STATE PreviousState,
        PVOID Payload,
        ULONG PayloadSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
