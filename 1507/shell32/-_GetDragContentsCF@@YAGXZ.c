/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x18023231C
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18023282C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180232DD8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x180233B20 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_1807191CC;
  if ( !dword_1807191CC )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_1807191CC = result;
  }
  return result;
}
