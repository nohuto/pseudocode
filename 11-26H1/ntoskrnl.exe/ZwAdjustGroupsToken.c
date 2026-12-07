/*
 * XREFs of ZwAdjustGroupsToken
 * Callers:
 *     DifZwAdjustGroupsTokenWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAdjustGroupsToken(
        HANDLE TokenHandle,
        BOOLEAN ResetToDefault,
        PTOKEN_GROUPS NewState,
        ULONG BufferLength,
        PTOKEN_GROUPS PreviousState,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
