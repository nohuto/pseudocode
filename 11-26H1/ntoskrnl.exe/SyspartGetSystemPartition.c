/*
 * XREFs of SyspartGetSystemPartition
 * Callers:
 *     CmpMountPreloadedHives
 * Callees:
 *     SiGetSystemDeviceName
 *     SiLogMessage
 *     SiQuerySystemInformationString
 */

__int64 __fastcall SyspartGetSystemPartition(void *a1, __int64 a2, unsigned int *a3)
{
  int SystemInformationString; // eax
  int SystemDeviceName; // ebx

  SystemInformationString = SiQuerySystemInformationString(SystemSystemPartitionInformation, a1, 0x1000u, a3);
  SystemDeviceName = SystemInformationString;
  if ( SystemInformationString >= 0
    || SystemInformationString != -1073741789
    && (SiLogMessage(
          3,
          L"System Partition Query failed. Will attempt Direct path. Status: %x",
          (unsigned int)SystemInformationString),
        SystemDeviceName = SiGetSystemDeviceName((__int64)SiGetSystemPartition, a1, 0x1000u, a3),
        SystemDeviceName >= 0) )
  {
    SiLogMessage(2, L"System Partition Path: %ws", a1);
  }
  return (unsigned int)SystemDeviceName;
}
