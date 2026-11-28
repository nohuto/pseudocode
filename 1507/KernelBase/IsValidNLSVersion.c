/*
 * XREFs of IsValidNLSVersion @ 0x1800A7FA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 */

DWORD __cdecl IsValidNLSVersion(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  __int64 SortNode; // rax
  DWORD v6; // ecx

  if ( function == 1
    && lpVersionInformation
    && (lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32)
    && GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0) )
  {
    SortNode = GetSortNode((unsigned __int16 *)lpLocaleName, (__int64)lpVersionInformation, 0LL);
    if ( SortNode )
      return *(_DWORD *)(SortNode + 216);
    v6 = 0;
  }
  else
  {
    v6 = 87;
  }
  SetLastError_0(v6);
  return 0;
}
