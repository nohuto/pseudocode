/*
 * XREFs of ?get_ContactSelectionMode@CContactPickerController@@UEAAJPEAW4CONTACT_SELECTION_MODE@@@Z @ 0x18015C950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPickerController::get_ContactSelectionMode(
        CContactPickerController *this,
        enum CONTACT_SELECTION_MODE *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(*((_QWORD *)this + 48) + 8LL);
  return result;
}
