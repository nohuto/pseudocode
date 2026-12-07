/*
 * XREFs of ?PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UEAAJJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ExitFullScreen@ModalWindowExperienceManager@@CAJPEAUIServiceProvider@@PEAUHWND__@@@Z
 */

__int64 __fastcall ModalWindowExperienceManager::PrepareForDesktopModalExperience(
        struct IServiceProvider **this,
        int a2)
{
  return ModalWindowExperienceManager::s_ExitFullScreen(this[16], (HWND)a2);
}
