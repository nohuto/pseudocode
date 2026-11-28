/*
 * XREFs of ?put_ViewMode@CFolderPicker@@UEAAJW4PickerViewMode@Pickers@Storage@Windows@@@Z @ 0x18040E9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderPicker::put_ViewMode(__int64 a1, unsigned int a2)
{
  return CFilePicker::_put_ViewMode(a1 - 296, a2);
}
