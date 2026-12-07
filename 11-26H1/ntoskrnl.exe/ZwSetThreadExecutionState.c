/*
 * XREFs of ZwSetThreadExecutionState
 * Callers:
 *     DifZwSetThreadExecutionStateWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetThreadExecutionState(EXECUTION_STATE NewFlags, EXECUTION_STATE *PreviousFlags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
