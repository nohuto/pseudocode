/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x180176010
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175B2C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175CC4 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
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
