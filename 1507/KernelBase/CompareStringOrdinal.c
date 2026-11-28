/*
 * XREFs of CompareStringOrdinal @ 0x180039080
 * Callers:
 *     ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180038788 (-ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18003F150 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x18003F5E8 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     CompareFunction @ 0x1800A7A10 (CompareFunction.c)
 *     MinSortCompareString @ 0x1800A8300 (MinSortCompareString.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 */

int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  if ( (unsigned int)bIgnoreCase <= 1 && lpString1 && lpString2 )
  {
    if ( cchCount1 >= 0 || cchCount2 >= 0 )
      return CompareStringOrdinalCounted(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
    if ( cchCount1 == -1 && cchCount2 == -1 )
      return CompareStringOrdinalNullTerminated(lpString1, (int)lpString2, (LPCWCH)bIgnoreCase, -1, bIgnoreCase);
  }
  SetLastError_0(0x57u);
  return 0;
}
