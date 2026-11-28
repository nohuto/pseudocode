/*
 * XREFs of LocalFree_0 @ 0x140056E28
 * Callers:
 *     ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z @ 0x1400A9DA8 (-AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
