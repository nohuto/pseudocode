/*
 * XREFs of ZwOpenThreadToken
 * Callers:
 *     DifZwOpenThreadTokenWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenThreadToken(HANDLE ThreadHandle, ACCESS_MASK DesiredAccess, BOOLEAN OpenAsSelf, PHANDLE TokenHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
