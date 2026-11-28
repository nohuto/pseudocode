/*
 * XREFs of GetModuleHandleExW_0 @ 0x18013B308
 * Callers:
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180028200 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetModuleHandleExW_0(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  return GetModuleHandleExW(dwFlags, lpModuleName, phModule);
}
