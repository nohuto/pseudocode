/*
 * XREFs of DAD_DragEnterEx2 @ 0x180233900
 * Callers:
 *     DAD_DragEnterEx3 @ 0x180233958 (DAD_DragEnterEx3.c)
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x180584258 (-DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_InitDragHelper@@YAHXZ @ 0x18012844C (-_InitDragHelper@@YAHXZ.c)
 *     ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z @ 0x18022F758 (-DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z.c)
 */

BOOL __stdcall DAD_DragEnterEx2(HWND hwndTarget, const POINT ptStart, IDataObject *pdtObject)
{
  CDragDropHelper *v5; // rcx
  BOOL v6; // ebx

  v6 = 0;
  if ( (unsigned int)_InitDragHelper() )
    return CDragDropHelper::DragEnterWindowCoords(v5, hwndTarget, ptStart, pdtObject);
  return v6;
}
