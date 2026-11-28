/*
 * XREFs of SHResolveLibraryStub @ 0x180254030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHResolveLibraryStub(IShellItem *psiLibrary)
{
  return SHResolveLibrary(psiLibrary);
}
