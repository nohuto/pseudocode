/*
 * XREFs of SHMapPIDLToSystemImageListIndex
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHMapPIDLToSystemImageListIndex(IShellFolder *pshf, LPCITEMIDLIST pidl, int *piIndexSel)
{
  return __imp_SHMapPIDLToSystemImageListIndex(pshf, pidl, piIndexSel);
}
