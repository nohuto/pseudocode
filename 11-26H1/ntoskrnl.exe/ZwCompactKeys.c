/*
 * XREFs of ZwCompactKeys
 * Callers:
 *     DifZwCompactKeysWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCompactKeys(ULONG Count, HANDLE KeyArray[])
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
