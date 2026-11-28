/*
 * XREFs of VirtualProtect @ 0x180057AB0
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x1800BBB50 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x1800BBE50 (ReclaimVirtualMemory.c)
 *     VirtualProtectFromApp @ 0x1800BC0C0 (VirtualProtectFromApp.c)
 * Callees:
 *     VirtualProtectEx @ 0x180057AE0 (VirtualProtectEx.c)
 */

BOOL __stdcall VirtualProtect(LPVOID lpAddress, SIZE_T dwSize, DWORD flNewProtect, PDWORD lpflOldProtect)
{
  return VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, lpAddress, dwSize, flNewProtect, lpflOldProtect);
}
