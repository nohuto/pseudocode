/*
 * XREFs of NtfsDeleteReservedHeader @ 0x140041678
 * Callers:
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
