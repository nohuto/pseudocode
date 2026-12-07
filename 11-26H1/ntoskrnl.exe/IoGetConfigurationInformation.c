/*
 * XREFs of IoGetConfigurationInformation
 * Callers:
 *     DifIoGetConfigurationInformationWrapper
 *     IopCreateArcNamesCd
 *     IopCreateArcNamesDisk
 *     IopGetBootDiskInformation
 *     VhdiInitializeBootDisk
 * Callees:
 *     <none>
 */

PCONFIGURATION_INFORMATION IoGetConfigurationInformation(void)
{
  return (PCONFIGURATION_INFORMATION)&dword_140FD7858;
}
