/*
 * XREFs of ?OnMessage@TouchKeyboardExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnDisplayChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager@@AEAAJXZ
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnMessage(RTL_SRWLOCK *this, int a2, int a3, const WCHAR *a4)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 == 26 )
  {
    if ( CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 1) == 2 || a3 == 67 )
    {
      updated = TouchKeyboardExperienceManager::UpdateVisibileViewsBorder(this - 17);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          563LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)updated);
      }
    }
  }
  else if ( a2 == 126 )
  {
    TouchKeyboardExperienceManager::OnDisplayChanged((TouchKeyboardExperienceManager *)&this[-17]);
  }
  return 0LL;
}
