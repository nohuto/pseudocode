/*
 * XREFs of StrCmpLogicalW @ 0x180064160
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 */

int __stdcall StrCmpLogicalW(PCWSTR psz1, PCWSTR psz2)
{
  return CompareStringW(0x400u, 9u, psz1, -1, psz2, -1) - 2;
}
