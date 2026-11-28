/*
 * XREFs of DAD_DragEnterEx2 @ 0x1802F6140
 * Callers:
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x1802F61B8 (-DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801316CC (-_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801F44D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802357C0 (-_InitDragHelper@@YAHXZ.c)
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
      return 1;
  }
  return result;
}
