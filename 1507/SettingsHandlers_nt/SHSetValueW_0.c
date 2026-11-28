/*
 * XREFs of SHSetValueW_0 @ 0x18000E422
 * Callers:
 *     ?SetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801AED60 (-SetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall SHSetValueW_0(
        HKEY hkey,
        LPCWSTR pszSubKey,
        LPCWSTR pszValue,
        DWORD dwType,
        LPCVOID pvData,
        DWORD cbData)
{
  return SHSetValueW(hkey, pszSubKey, pszValue, dwType, pvData, cbData);
}
