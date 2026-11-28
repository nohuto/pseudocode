/*
 * XREFs of SHGetRealIDL @ 0x1802B7E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetRealIDL(IShellFolder *psf, LPCITEMIDLIST pidlSimple, LPITEMIDLIST *ppidlReal)
{
  return __imp_SHGetRealIDL(psf, pidlSimple, ppidlReal);
}
