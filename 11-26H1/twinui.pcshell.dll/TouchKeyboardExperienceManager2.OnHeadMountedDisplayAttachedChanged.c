/*
 * XREFs of ?OnHeadMountedDisplayAttachedChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TouchKeyboardExperienceManager2@@EEAAJPEBG0@Z
 */

void __fastcall TouchKeyboardExperienceManager2::OnHeadMountedDisplayAttachedChanged(
        TouchKeyboardExperienceManager2 *this,
        char a2)
{
  const unsigned __int16 *v4; // r8
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 13) && *((_BYTE *)this + 264) != a2 )
  {
    v4 = L"1";
    if ( !a2 )
    {
      v4 = L"0";
    }
    v5 = TouchKeyboardExperienceManager2::SetShellPreference(
           (TouchKeyboardExperienceManager2 *)((char *)this + 8),
           L"HeadMountedDisplayAttached",
           v4);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1139LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v5);
    }
    *((_BYTE *)this + 264) = a2;
  }
}
