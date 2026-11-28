/*
 * XREFs of StrIsIntlEqualW @ 0x180058E10
 * Callers:
 *     PathCommonPrefixW @ 0x180058CA0 (PathCommonPrefixW.c)
 * Callees:
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 */

BOOL __stdcall StrIsIntlEqualW(BOOL fCaseSens, PCWSTR pszString1, PCWSTR pszString2, int nChar)
{
  return CompareStringW(0x400u, 268435457 - fCaseSens, pszString1, nChar, pszString2, nChar) == 2;
}
