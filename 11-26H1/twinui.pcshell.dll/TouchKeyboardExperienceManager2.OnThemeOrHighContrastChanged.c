/*
 * XREFs of ?OnThemeOrHighContrastChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager2@@AEAAJXZ
 */

void __fastcall TouchKeyboardExperienceManager2::OnThemeOrHighContrastChanged(TouchKeyboardExperienceManager2 *this)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = TouchKeyboardExperienceManager2::UpdateVisibileViewsBorder((TouchKeyboardExperienceManager2 *)((char *)this - 200));
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1036LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)updated);
  }
}
