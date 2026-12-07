/*
 * XREFs of NtfsDeleteReservedHeader
 * Callers:
 *     DriverEntry
 *     NtfsDeleteVcb
 * Callees:
 *     memset
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
