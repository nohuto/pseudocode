/*
 * XREFs of CompareFunction @ 0x1800A7A10
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x180039080 (CompareStringOrdinal.c)
 */

__int64 __fastcall CompareFunction(const WCHAR *a1, const WCHAR *a2)
{
  return (unsigned int)(CompareStringOrdinal(a1, -1, a2, -1, 1) - 2);
}
