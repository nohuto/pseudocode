/*
 * XREFs of ?OnForegroundChanged@TouchKeyboardExperienceManager2@@EEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnForegroundChanged@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHWND__@@@Z
 */

void __fastcall TouchKeyboardExperienceManager2::OnForegroundChanged(TouchKeyboardExperienceManager2 *this, HWND a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = KeyboardHosting::TabTipAdapter::OnForegroundChanged(v2, a2);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1163LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v3);
    }
  }
}
