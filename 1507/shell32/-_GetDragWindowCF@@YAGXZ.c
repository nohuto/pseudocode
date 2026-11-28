/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x1802323F8
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18022FB60 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1802311FC (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x180231E60 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_1807191B4;
  if ( !dword_1807191B4 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_1807191B4 = result;
  }
  return result;
}
