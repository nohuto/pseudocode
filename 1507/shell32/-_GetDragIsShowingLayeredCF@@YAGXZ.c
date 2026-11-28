/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180232374
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18022FB60 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802311FC (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180232180 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_1807191C4;
  if ( !dword_1807191C4 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1807191C4 = result;
  }
  return result;
}
