/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1802327E0
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18022FCB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802320DC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_1807191C8;
  if ( !dword_1807191C8 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_1807191C8 = result;
  }
  return result;
}
