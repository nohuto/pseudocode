/*
 * XREFs of ?OnMessage@CActionCenterExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 */

__int64 __fastcall CActionCenterExperienceManager::OnMessage(
        _TP_TIMER **this,
        int a2,
        _TP_TIMER **a3,
        unsigned __int16 a4)
{
  int v4; // eax
  __int64 v5; // rdx
  _TP_TIMER **v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 26 && (_DWORD)a3 == 67 )
    {
      v4 = CActionCenterExperienceManager::OnTargetedMessage(this - 8, 2);
      if ( v4 < 0 )
      {
        v5 = 604LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v5,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
      }
    }
  }
  else
  {
    v6 = this - 8;
    if ( a3 == v6 )
    {
      v4 = CActionCenterExperienceManager::OnTargetedMessage(v6, a4);
      if ( v4 < 0 )
      {
        v5 = 598LL;
        goto LABEL_10;
      }
    }
  }
  return 0LL;
}
