/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C003F84C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01A80CC (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C01EC048 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
