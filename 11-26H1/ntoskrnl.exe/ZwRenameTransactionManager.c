/*
 * XREFs of ZwRenameTransactionManager
 * Callers:
 *     DifZwRenameTransactionManagerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRenameTransactionManager(PCUNICODE_STRING LogFileName, LPGUID ExistingTransactionManagerGuid)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
