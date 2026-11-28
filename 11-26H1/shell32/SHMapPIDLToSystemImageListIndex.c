/*
 * XREFs of SHMapPIDLToSystemImageListIndex @ 0x1802B8050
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
