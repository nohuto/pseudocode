/*
 * XREFs of ?GetWindow@CImmersiveWindowMessageService@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::GetWindow(CImmersiveWindowMessageService *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 17);
  return 0LL;
}
