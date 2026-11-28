/*
 * XREFs of GetSystemDirectoryW @ 0x18002AE70
 * Callers:
 *     IsValidCodePage @ 0x18002A720 (IsValidCodePage.c)
 *     VerFindFileW @ 0x180094FA0 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800A6300 (GetCodePageDLLPathName.c)
 *     ?AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800B7B20 (-AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)stru_1801B6F18.Length + 2 )
    return (stru_1801B6F18.Length >> 1) + 1;
  memcpy_0(lpBuffer, stru_1801B6F18.Buffer, stru_1801B6F18.Length);
  lpBuffer[(unsigned __int64)stru_1801B6F18.Length >> 1] = 0;
  return stru_1801B6F18.Length >> 1;
}
