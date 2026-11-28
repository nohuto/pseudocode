/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x1802323CC
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802320DC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180232DD8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_1807191BC;
  if ( !dword_1807191BC )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_1807191BC = result;
  }
  return result;
}
