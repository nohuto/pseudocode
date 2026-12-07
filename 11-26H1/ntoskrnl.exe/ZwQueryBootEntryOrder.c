/*
 * XREFs of ZwQueryBootEntryOrder
 * Callers:
 *     BiQueryBootEntryOrder
 *     DifZwQueryBootEntryOrderWrapper
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     SiGetEspFromFirmware
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryBootEntryOrder(PULONG Ids, PULONG Count)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
