/*
 * XREFs of ILAppendID
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LPITEMIDLIST __stdcall ILAppendID(LPITEMIDLIST pidl, LPCSHITEMID pmkid, BOOL fAppend)
{
  return __imp_ILAppendID(pidl, pmkid, fAppend);
}
