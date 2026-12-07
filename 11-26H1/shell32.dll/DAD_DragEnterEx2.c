/*
 * XREFs of DAD_DragEnterEx2
 * Callers:
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z
 * Callees:
 *     ?_InitDragHelper@@YAHXZ
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 */

BOOL __stdcall DAD_DragEnterEx2(HWND hwndTarget, const POINT ptStart, IDataObject *pdtObject)
{
  CDragDropHelper *v6; // rcx
  CDragDropHelper *v7; // rdi
  BOOL result; // eax
  struct tagPOINT v9; // [rsp+78h] [rbp+20h] BYREF

  result = 0;
  if ( (unsigned int)_InitDragHelper() )
  {
    v7 = g_pdiDragImages;
    v9 = ptStart;
    CDragDropHelper::_MapCoordsWindowToScreen(v6, hwndTarget, &v9);
    if ( (int)CDragDropHelper::DragEnterWithScroll(
                (CDragDropHelper *)((char *)v7 + 8),
                hwndTarget,
                0LL,
                (IUnknown *)pdtObject,
                &v9) >= 0 )
    {
      return 1;
    }
  }
  return result;
}
