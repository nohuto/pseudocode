/*
 * XREFs of ZwRestoreKey
 * Callers:
 *     DifZwRestoreKeyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRestoreKey(HANDLE KeyHandle, HANDLE FileHandle, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
