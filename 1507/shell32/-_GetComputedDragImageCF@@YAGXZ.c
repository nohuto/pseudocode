/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x1802322F0
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x180231E60 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802335D0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1807191B0;
  if ( !dword_1807191B0 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1807191B0 = result;
  }
  return result;
}
