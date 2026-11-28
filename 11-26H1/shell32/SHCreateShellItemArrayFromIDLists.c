/*
 * XREFs of SHCreateShellItemArrayFromIDLists @ 0x1802B7890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromIDLists(UINT cidl, LPCITEMIDLIST *rgpidl, IShellItemArray **ppsiItemArray)
{
  return __imp_SHCreateShellItemArrayFromIDLists(cidl, rgpidl, ppsiItemArray);
}
