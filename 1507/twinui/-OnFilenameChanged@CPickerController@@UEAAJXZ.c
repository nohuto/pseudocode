/*
 * XREFs of ?OnFilenameChanged@CPickerController@@UEAAJXZ @ 0x180415F00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearSelectedItemState@CPickerController@@AEAAJXZ @ 0x180418E08 (-_ClearSelectedItemState@CPickerController@@AEAAJXZ.c)
 *     ?_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ @ 0x18041B410 (-_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ.c)
 */

__int64 __fastcall CPickerController::OnFilenameChanged(CPickerController *this)
{
  CPickerController *v1; // rdi
  int v2; // ebx

  v1 = (CPickerController *)((char *)this - 40);
  v2 = CPickerController::_ClearSelectedItemState((CPickerController *)((char *)this - 40));
  if ( v2 >= 0 )
    CPickerController::_FireUpdatedSaveFilename(v1);
  return (unsigned int)v2;
}
