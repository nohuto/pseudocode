/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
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
