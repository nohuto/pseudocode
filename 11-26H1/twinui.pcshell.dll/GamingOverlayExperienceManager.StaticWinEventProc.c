/*
 * XREFs of ?StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOwner@?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SAPEAVGamingOverlayExperienceManager@@PEAUHWINEVENTHOOK__@@@Z
 *     ?WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 */

void __fastcall GamingOverlayExperienceManager::StaticWinEventProc(
        __int64 hWinEventHook,
        int event,
        HWND hwnd,
        LONG idObject)
{
  GamingOverlayExperienceManager *Owner; // rax
  HWINEVENTHOOK v7; // rdx

  if ( !idObject )
  {
    Owner = (GamingOverlayExperienceManager *)OwnedHWinEventHook<GamingOverlayExperienceManager>::GetOwner(hWinEventHook);
    if ( Owner )
    {
      GamingOverlayExperienceManager::WinEventProc(Owner, v7, event, hwnd);
    }
  }
}
