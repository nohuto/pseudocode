/*
 * XREFs of ZwWaitForDebugEvent
 * Callers:
 *     DifZwWaitForDebugEventWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWaitForDebugEvent(
        HANDLE DebugObjectHandle,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout,
        PDBGUI_WAIT_STATE_CHANGE WaitStateChange)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
