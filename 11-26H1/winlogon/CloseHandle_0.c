/*
 * XREFs of CloseHandle_0 @ 0x140056D73
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400A9ABC (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z @ 0x1400A9C7C (-AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
