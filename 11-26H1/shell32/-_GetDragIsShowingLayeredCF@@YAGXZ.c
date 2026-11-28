/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180176370
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18003AAC0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180176184 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1801A99C4 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_1807284B0;
  if ( !dword_1807284B0 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1807284B0 = result;
  }
  return result;
}
