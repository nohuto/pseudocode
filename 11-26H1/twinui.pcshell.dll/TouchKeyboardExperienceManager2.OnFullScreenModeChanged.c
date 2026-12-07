/*
 * XREFs of ?OnFullScreenModeChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TouchKeyboardExperienceManager2@@EEAAJPEBG0@Z
 */

void __fastcall TouchKeyboardExperienceManager2::OnFullScreenModeChanged(
        TouchKeyboardExperienceManager2 *this,
        char a2)
{
  const unsigned __int16 *v2; // r8
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 13) )
  {
    v2 = L"1";
    if ( !a2 )
    {
      v2 = L"0";
    }
    v3 = TouchKeyboardExperienceManager2::SetShellPreference(
           (TouchKeyboardExperienceManager2 *)((char *)this + 8),
           L"FullScreenMode",
           v2);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1056LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v3);
    }
  }
}
