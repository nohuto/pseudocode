/*
 * XREFs of SHChangeNotification_LockStub @ 0x1801A7DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall SHChangeNotification_LockStub(HANDLE hChange, DWORD dwProcId, LPITEMIDLIST **pppidl, LONG *plEvent)
{
  return SHChangeNotification_Lock(hChange, dwProcId, pppidl, plEvent);
}
