/*
 * XREFs of CloseHandle_0 @ 0x18000D950
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1801EB43C (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     CoCreateCOMTaskServerObject @ 0x1801EE9B8 (CoCreateCOMTaskServerObject.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1801EF194 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
