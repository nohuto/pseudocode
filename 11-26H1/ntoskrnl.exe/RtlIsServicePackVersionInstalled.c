/*
 * XREFs of RtlIsServicePackVersionInstalled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall RtlIsServicePackVersionInstalled(ULONG Version)
{
  return (Version & 0xFFFF0000) == 0xA000000 && BYTE1(Version) == 0;
}
