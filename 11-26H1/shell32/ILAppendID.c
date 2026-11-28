/*
 * XREFs of ILAppendID @ 0x1802B6DB0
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
