/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180130D5C
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180130C80 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175CC4 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_180728498;
  if ( !dword_180728498 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_180728498 = result;
  }
  return result;
}
