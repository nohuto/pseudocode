/*
 * XREFs of GetDragImageMsg @ 0x18020BA70
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18022FCB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_180716078;
  if ( !dword_180716078 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180716078 = result;
  }
  return result;
}
