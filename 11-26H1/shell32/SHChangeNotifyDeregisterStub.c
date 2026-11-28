/*
 * XREFs of SHChangeNotifyDeregisterStub @ 0x1801DFB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHChangeNotifyDeregisterStub(ULONG ulID)
{
  return SHChangeNotifyDeregister(ulID);
}
