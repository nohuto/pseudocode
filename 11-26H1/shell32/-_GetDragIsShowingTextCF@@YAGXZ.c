/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ @ 0x18003D0B4
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180130C80 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180131740 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180176184 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingTextCF(void)
{
  UINT result; // eax

  result = dword_18072849C;
  if ( !dword_18072849C )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_18072849C = result;
  }
  return result;
}
