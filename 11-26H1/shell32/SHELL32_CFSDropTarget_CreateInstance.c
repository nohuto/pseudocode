/*
 * XREFs of SHELL32_CFSDropTarget_CreateInstance @ 0x180178240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CFSDropTarget_CreateInstance(struct IShellFolder2 *a1, HWND a2)
{
  return CFSDropTarget_CreateInstance(a1, a2);
}
