/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x18023A2D4
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180130C80 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802F4330 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_1807284B4;
  if ( !dword_1807284B4 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_1807284B4 = result;
  }
  return result;
}
