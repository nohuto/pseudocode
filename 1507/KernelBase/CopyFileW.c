/*
 * XREFs of CopyFileW @ 0x180043FB0
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x180044950 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
