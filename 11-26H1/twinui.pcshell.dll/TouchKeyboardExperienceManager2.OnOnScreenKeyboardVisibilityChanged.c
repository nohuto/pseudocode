/*
 * XREFs of ?OnOnScreenKeyboardVisibilityChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnOnScreenKeyboardVisibilityChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 */

void __fastcall TouchKeyboardExperienceManager2::OnOnScreenKeyboardVisibilityChanged(
        TouchKeyboardExperienceManager2 *this,
        char a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = KeyboardHosting::TabTipAdapter::OnOnScreenKeyboardVisibilityChanged(v2, a2);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1154LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v3);
    }
  }
}
