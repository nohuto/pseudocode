/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x180175EB8
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175B2C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175CC4 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x1802F6350 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_1807284B8;
  if ( !dword_1807284B8 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_1807284B8 = result;
  }
  return result;
}
