/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x18019CF80
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18003AAC0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801310BC (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1801A99C4 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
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
