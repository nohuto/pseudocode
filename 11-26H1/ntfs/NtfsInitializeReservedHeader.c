/*
 * XREFs of NtfsInitializeReservedHeader @ 0x1400414F0
 * Callers:
 *     NtfsApplyVirtualDiskPolicy @ 0x1401D713C (NtfsApplyVirtualDiskPolicy.c)
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

NTSTATUS __fastcall NtfsInitializeReservedHeader(__int64 a1, __int16 a2)
{
  memset((void *)(a1 + 4), 0, 0x7CuLL);
  *(_WORD *)a1 = 1860;
  *(_WORD *)(a1 + 2) = a2;
  return ExInitializeResourceLite((PERESOURCE)(a1 + 16));
}
