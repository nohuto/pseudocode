/*
 * XREFs of SHCreateShellItemArrayFromDataObject @ 0x1801DB330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromDataObject(IDataObject *pdo, const IID *const riid, void **ppv)
{
  return STORAGE_SHCreateShellItemArrayFromDataObject(pdo, riid, ppv);
}
