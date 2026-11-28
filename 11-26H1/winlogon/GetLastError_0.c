/*
 * XREFs of GetLastError_0 @ 0x140056D67
 * Callers:
 *     ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z @ 0x1400A9D38 (-AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z.c)
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z @ 0x1400A9DA8 (-AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z.c)
 *     ?AicpStartAIS@@YAKK@Z @ 0x1400A9F30 (-AicpStartAIS@@YAKK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
