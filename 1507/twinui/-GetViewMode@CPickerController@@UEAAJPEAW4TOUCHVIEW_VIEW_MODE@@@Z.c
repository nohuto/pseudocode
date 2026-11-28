/*
 * XREFs of ?GetViewMode@CPickerController@@UEAAJPEAW4TOUCHVIEW_VIEW_MODE@@@Z @ 0x180415490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetViewMode(CPickerController *this, enum TOUCHVIEW_VIEW_MODE *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = (*(_DWORD *)(*((_QWORD *)this + 40) + 4LL) != 1) + 1;
  return result;
}
