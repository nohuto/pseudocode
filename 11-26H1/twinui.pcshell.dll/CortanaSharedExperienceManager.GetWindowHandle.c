/*
 * XREFs of ?GetWindowHandle@CortanaSharedExperienceManager@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHwnd@CortanaSharedExperienceManager@@AEAAPEAUHWND__@@XZ
 */

__int64 __fastcall CortanaSharedExperienceManager::GetWindowHandle(
        CortanaSharedExperienceManager *this,
        unsigned __int64 *a2)
{
  __int64 Hwnd; // rax

  Hwnd = CortanaSharedExperienceManager::_GetHwnd(this);
  *a2 = Hwnd;
  return Hwnd == 0 ? 0x8007139F : 0;
}
