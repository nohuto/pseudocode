/*
 * XREFs of SyspartGetFirmwarePartition
 * Callers:
 *     BiGetSystemPartition
 * Callees:
 *     SiGetSystemDeviceName
 *     SiLogMessage
 *     SiQuerySystemInformationString
 */

__int64 __fastcall SyspartGetFirmwarePartition(void *a1, unsigned int a2, unsigned int *a3)
{
  int SystemInformationString; // eax
  int SystemDeviceName; // ebx

  SystemInformationString = SiQuerySystemInformationString(SystemFirmwarePartitionInformation, a1, a2, a3);
  SystemDeviceName = SystemInformationString;
  if ( SystemInformationString >= 0
    || SystemInformationString != -1073741789
    && (SiLogMessage(
          3,
          L"Firmware Partition Query failed. Will attempt Direct path. Status: %x",
          (unsigned int)SystemInformationString),
        SystemDeviceName = SiGetSystemDeviceName((__int64)SiGetFirmwareSystemPartition, a1, a2, a3),
        SystemDeviceName >= 0) )
  {
    SiLogMessage(2, L"System Firmware Partition Path: %ws", a1);
  }
  return (unsigned int)SystemDeviceName;
}
