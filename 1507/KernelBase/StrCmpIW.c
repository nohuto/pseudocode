/*
 * XREFs of StrCmpIW @ 0x180059E50
 * Callers:
 *     ChrCmpIW @ 0x180059E10 (ChrCmpIW.c)
 * Callees:
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  return CompareStringW(0x400u, 1u, psz1, -1, psz2, -1) - 2;
}
