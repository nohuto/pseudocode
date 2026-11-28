/*
 * XREFs of WaitForSingleObject_0 @ 0x140056D5B
 * Callers:
 *     ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKKPEAJ@Z @ 0x1400A9CA8 (-AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKKPEAJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
