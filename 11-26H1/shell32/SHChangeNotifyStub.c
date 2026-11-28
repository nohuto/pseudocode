/*
 * XREFs of SHChangeNotifyStub @ 0x180198240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHChangeNotifyStub(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  SHChangeNotify(wEventId, uFlags, dwItem1, dwItem2);
}
