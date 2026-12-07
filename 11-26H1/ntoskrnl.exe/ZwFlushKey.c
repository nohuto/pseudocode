/*
 * XREFs of ZwFlushKey
 * Callers:
 *     BcdFlushStore
 *     CmpInterlockedFunction
 *     DifZwFlushKeyWrapper
 *     ExpRecordShutdownTime
 *     PopFlushVolumes
 *     SepAuditFailed
 *     VfClearVerifierSettings
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwFlushKey(HANDLE KeyHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
