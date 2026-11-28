/*
 * XREFs of ?GetViewStateAllowed@CActionCenterExperienceManager@@AEAA_NW4ActionCenterViewState@1@@Z @ 0x1800BA884
 * Callers:
 *     ?OnNewNotification@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800682F4 (-OnNewNotification@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180068610 (-OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CActionCenterExperienceManager::GetViewStateAllowed(__int64 a1, int a2)
{
  char v2; // di
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_BYTE *)(a1 + 380) )
  {
    v4 = *(_QWORD *)(a1 + 408);
    v8 = 0;
    if ( !v4 )
      return v2;
    if ( a2 )
    {
      if ( a2 != 1 )
        return v2;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v4 + 32LL))(v4, 2LL, &v8);
      if ( v5 >= 0 )
        goto LABEL_12;
      v6 = 733LL;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v4 + 32LL))(v4, 4LL, &v8);
      if ( v5 >= 0 )
        goto LABEL_12;
      v6 = 729LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_12:
    if ( !v8 )
      return v2;
  }
  return 1;
}
