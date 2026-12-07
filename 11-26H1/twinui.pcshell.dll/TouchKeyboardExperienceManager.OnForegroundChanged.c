/*
 * XREFs of ?OnForegroundChanged@TouchKeyboardExperienceManager@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?HandleForegroundChangeEvent@TouchKeyboardExperienceManager@@CAXQEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnForegroundChanged@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHWND__@@@Z
 */

void __fastcall TouchKeyboardExperienceManager::OnForegroundChanged(TouchKeyboardExperienceManager *this, HWND a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)TouchKeyboardExperienceManager::s_currentTouchKeyboardExperienceManager
                                         + 72);
  if ( v2 )
  {
    v3 = KeyboardHosting::TabTipAdapter::OnForegroundChanged(v2, a2);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6185LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
    }
  }
}
