/*
 * XREFs of SHCloneSpecialIDList @ 0x1802B7530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LPITEMIDLIST __stdcall SHCloneSpecialIDList(HWND hwnd, int csidl, BOOL fCreate)
{
  return __imp_SHCloneSpecialIDList(hwnd, csidl, fCreate);
}
