/*
 * XREFs of ?GetSelectionMode@CPickerController@@UEAAJPEAW4TOUCHVIEW_SELECTION_MODE@@@Z @ 0x180415220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetSelectionMode(CPickerController *this, enum TOUCHVIEW_SELECTION_MODE *a2)
{
  *(_DWORD *)a2 = (*(_BYTE *)(*((_QWORD *)this + 40) + 12LL) & 1) == 0;
  return 0LL;
}
