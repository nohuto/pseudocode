/*
 * XREFs of WaitForSingleObject_0
 * Callers:
 *     ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKKPEAJ@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
