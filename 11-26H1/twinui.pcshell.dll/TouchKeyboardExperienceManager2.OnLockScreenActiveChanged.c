/*
 * XREFs of ?OnLockScreenActiveChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenStateChanged@AEA_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEA_N$$QEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TouchKeyboardExperienceManager2@@EEAAJPEBG0@Z
 */

void __fastcall TouchKeyboardExperienceManager2::OnLockScreenActiveChanged(
        TouchKeyboardExperienceManager2 *this,
        char a2)
{
  const unsigned __int16 *v3; // r8
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  if ( *((_QWORD *)this + 13) )
  {
    v3 = L"1";
    if ( !a2 )
    {
      v3 = L"0";
    }
    v4 = TouchKeyboardExperienceManager2::SetShellPreference(
           (TouchKeyboardExperienceManager2 *)((char *)this + 8),
           L"LockScreenState",
           v3);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1122LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  v6 = *((_QWORD *)this + 13) != 0LL;
  TouchKeyboardExperienceTelemetryLogger::LockScreenStateChanged<bool &,bool>(&v7, (char *)&v6);
}
