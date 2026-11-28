/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x180232348
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18023282C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180232DD8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1807191D0;
  if ( !dword_1807191D0 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1807191D0 = result;
  }
  return result;
}
