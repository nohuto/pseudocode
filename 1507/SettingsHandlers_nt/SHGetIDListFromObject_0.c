/*
 * XREFs of SHGetIDListFromObject_0 @ 0x18000E47C
 * Callers:
 *     GetTopLevelNamespaceItem @ 0x1801EC12C (GetTopLevelNamespaceItem.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1801EF870 (SHFullIDListFromFolderAndRelativeItem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetIDListFromObject_0(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  return SHGetIDListFromObject(punk, ppidl);
}
