/*
 * XREFs of SHRegGetValueW_0 @ 0x18000E458
 * Callers:
 *     GetProcessorName @ 0x1801ED0C8 (GetProcessorName.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall SHRegGetValueW_0(
        HKEY hkey,
        LPCWSTR pszSubKey,
        LPCWSTR pszValue,
        SRRF srrfFlags,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData)
{
  return SHRegGetValueW(hkey, pszSubKey, pszValue, srrfFlags, pdwType, pvData, pcbData);
}
