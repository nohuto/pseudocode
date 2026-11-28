/*
 * XREFs of ?GetWindow@ComponentUIHostedActivationManager@@UEAAJPEAPEAUHWND__@@@Z @ 0x180159D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedActivationManager::GetWindow(ComponentUIHostedActivationManager *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 7);
  return 0LL;
}
