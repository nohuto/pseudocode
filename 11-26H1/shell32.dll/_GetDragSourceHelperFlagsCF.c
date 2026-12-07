/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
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
