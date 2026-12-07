/*
 * XREFs of ILLoadFromStreamEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ILLoadFromStreamEx(IStream *pstm, LPITEMIDLIST *pidl)
{
  return __imp_ILLoadFromStreamEx(pstm, pidl);
}
