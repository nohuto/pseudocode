/*
 * XREFs of DAD_DragLeave @ 0x1802F6270
 * Callers:
 *     ?DragLeave@CRunDlg@@UEAAJXZ @ 0x1803105B0 (-DragLeave@CRunDlg@@UEAAJXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803107A0 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1805872E0 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180587560 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x1802F3BA0 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 */

BOOL __stdcall DAD_DragLeave()
{
  return g_pdiDragImages && (int)CDragDropHelper::DragLeave((CDragDropHelper *)((char *)g_pdiDragImages + 8)) >= 0;
}
