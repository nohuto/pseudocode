/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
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
