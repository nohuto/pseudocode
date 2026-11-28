/*
 * XREFs of SHCreateProcessAsUserW @ 0x180202EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHCreateProcessAsUserW(PSHCREATEPROCESSINFOW pscpi)
{
  SetLastError(1u);
  return 0;
}
