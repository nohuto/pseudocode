/*
 * XREFs of ZwEnumerateBootEntries
 * Callers:
 *     BiEnumerateBootEntries
 *     DifZwEnumerateBootEntriesWrapper
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     SiGetEspFromFirmware
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwEnumerateBootEntries(PVOID Buffer, PULONG BufferLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
