/*
 * XREFs of ?OnFilterChanged@CPickerController@@UEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@@Z @ 0x180415F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::OnFilterChanged(
        CPickerController *this,
        struct Windows::Storage::Pickers::IPickerFileType *a2)
{
  return CPickerController::_SetFileTypeFilter((char *)this - 40, a2, 0LL);
}
