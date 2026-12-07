/*
 * XREFs of HsaInvalidateRemappingTableEntries
 * Callers:
 *     HsaInvalidateRemappingTableEntry
 *     HsaUpdateRemappingDestination
 *     HsaUpdateRemappingTableInDeviceTableEntry
 * Callees:
 *     HsaIommuSendCommand
 *     HsaIommuWaitCommand
 */

unsigned __int64 __fastcall HsaInvalidateRemappingTableEntries(unsigned __int64 *a1, __int64 a2, int a3)
{
  unsigned __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v6[1] = 0LL;
  v6[0] = 0x8000000000000000uLL;
  HsaIommuSendCommand(a1, v6, a3);
  return HsaIommuWaitCommand(a1, a3);
}
