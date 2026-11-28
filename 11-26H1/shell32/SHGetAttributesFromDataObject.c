/*
 * XREFs of SHGetAttributesFromDataObject @ 0x1802B7A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetAttributesFromDataObject(
        IDataObject *pdo,
        DWORD dwAttributeMask,
        DWORD *pdwAttributes,
        UINT *pcItems)
{
  return __imp_SHGetAttributesFromDataObject(pdo, dwAttributeMask, pdwAttributes, pcItems);
}
