/*
 * XREFs of ?OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180068610
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseApplicationEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z @ 0x18000E1B4 (-RaiseApplicationEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetZBand@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x180067AE8 (-SetZBand@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 *     ?TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x180068050 (-TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 *     ?GetViewStateAllowed@CActionCenterExperienceManager@@AEAA_NW4ActionCenterViewState@1@@Z @ 0x1800BA884 (-GetViewStateAllowed@CActionCenterExperienceManager@@AEAA_NW4ActionCenterViewState@1@@Z.c)
 */

__int64 __fastcall CActionCenterExperienceManager::OnIdleStateFlagsChanged(__int64 a1, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = ((unsigned __int8)a2 & 2) != 0;
  if ( (_BYTE)a2 != *(_BYTE *)(a1 + 340) )
  {
    v4 = a1 - 40;
    *(_BYTE *)(a1 + 340) = (_BYTE)a2;
    v5 = CActionCenterExperienceManager::RaiseApplicationEvent(
           (CActionCenterExperienceManager *)(a1 - 40),
           a2,
           (char)a2);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x136,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    if ( *(_DWORD *)(a1 + 232) || (unsigned __int8)CActionCenterExperienceManager::GetViewStateAllowed(v4, 0LL) )
    {
      if ( *(_DWORD *)(a1 + 232) != 1 )
        return 0LL;
      if ( !(unsigned __int8)CActionCenterExperienceManager::GetViewStateAllowed(v4, 1LL) )
        return 0LL;
      v6 = CActionCenterExperienceManager::SetZBand(v4, *(_DWORD *)(a1 + 232));
      if ( v6 >= 0 )
        return 0LL;
      v7 = 325LL;
    }
    else
    {
      v6 = CActionCenterExperienceManager::TransitionToState(v4, 4);
      if ( v6 >= 0 )
        return 0LL;
      v7 = 320LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  return 0LL;
}
