/*
 * XREFs of ZwRenameKey
 * Callers:
 *     DifZwRenameKeyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRenameKey(HANDLE KeyHandle, PUNICODE_STRING NewName)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
