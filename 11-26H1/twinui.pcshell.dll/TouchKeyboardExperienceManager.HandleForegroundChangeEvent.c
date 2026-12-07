/*
 * XREFs of ?HandleForegroundChangeEvent@TouchKeyboardExperienceManager@@CAXQEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnForegroundChanged@TouchKeyboardExperienceManager@@AEAAXPEAUHWND__@@@Z
 */

void __fastcall TouchKeyboardExperienceManager::HandleForegroundChangeEvent(
        TouchKeyboardExperienceManager *hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject)
{
  if ( TouchKeyboardExperienceManager::s_currentTouchKeyboardExperienceManager )
  {
    if ( event == 3 )
    {
      TouchKeyboardExperienceManager::OnForegroundChanged(hWinEventHook, hwnd);
    }
  }
}
