/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_180728490;
  if ( !dword_180728490 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_180728490 = result;
  }
  return result;
}
