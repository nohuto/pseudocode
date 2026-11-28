/*
 * XREFs of CompareStringOrdinal_0 @ 0x18013BCB2
 * Callers:
 *     LookupExplorerCommandWithTable @ 0x180003EB8 (LookupExplorerCommandWithTable.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ @ 0x180515178 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ.c)
 *     ParseKindFlags @ 0x18051A5A4 (ParseKindFlags.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringOrdinal_0(
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        BOOL bIgnoreCase)
{
  return CompareStringOrdinal(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
}
