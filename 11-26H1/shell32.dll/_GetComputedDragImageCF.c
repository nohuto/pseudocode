/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1807284A0;
  if ( !dword_1807284A0 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1807284A0 = result;
  }
  return result;
}
