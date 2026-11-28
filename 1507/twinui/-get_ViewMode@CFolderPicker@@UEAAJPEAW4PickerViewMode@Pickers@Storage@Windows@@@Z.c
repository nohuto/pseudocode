/*
 * XREFs of ?get_ViewMode@CFolderPicker@@UEAAJPEAW4PickerViewMode@Pickers@Storage@Windows@@@Z @ 0x18015B470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderPicker::get_ViewMode(CFolderPicker *this, enum Windows::Storage::Pickers::PickerViewMode *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this - 61);
  return 0LL;
}
