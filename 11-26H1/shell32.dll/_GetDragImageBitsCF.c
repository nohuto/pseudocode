/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1807284BC;
  if ( !dword_1807284BC )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1807284BC = result;
  }
  return result;
}
