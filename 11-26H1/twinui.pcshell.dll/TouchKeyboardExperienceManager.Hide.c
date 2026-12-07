/*
 * XREFs of ?Hide@TouchKeyboardExperienceManager@@UEAAJIE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnInputAppRequestedHide@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::Hide(TouchKeyboardExperienceManager *this, int a2, char a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = TouchKeyboardExperienceManager::OnInputAppRequestedHide(
         (TouchKeyboardExperienceManager *)((char *)this - 200),
         a2,
         a3 != 0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6291LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
