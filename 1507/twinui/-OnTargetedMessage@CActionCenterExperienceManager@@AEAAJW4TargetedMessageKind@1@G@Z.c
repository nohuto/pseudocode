/*
 * XREFs of ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x180068518
 * Callers:
 *     ?OnMessage@CActionCenterExperienceManager@@UEAAJI_K_J@Z @ 0x1800684D0 (-OnMessage@CActionCenterExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?OnNewNotification@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800682F4 (-OnNewNotification@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18006F0B4 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shel.c)
 *     ?OnShellReady@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800D3D04 (-OnShellReady@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?OnCriticalNotification@CActionCenterExperienceManager@@AEAAJXZ @ 0x180258130 (-OnCriticalNotification@CActionCenterExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CActionCenterExperienceManager::OnTargetedMessage(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  int v9; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v9 = CActionCenterExperienceManager::OnShellReady((CActionCenterExperienceManager *)a1);
    v5 = v9;
    if ( v9 >= 0 )
      return 0LL;
    v6 = 379LL;
    goto LABEL_18;
  }
  v3 = a2 - 1;
  if ( !v3 )
  {
    v9 = CActionCenterExperienceManager::OnNewNotification((CActionCenterExperienceManager *)a1);
    v5 = v9;
    if ( v9 >= 0 )
      return 0LL;
    v6 = 383LL;
    goto LABEL_18;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v9 = CActionCenterExperienceManager::OnCriticalNotification((CActionCenterExperienceManager *)a1);
    v5 = v9;
    if ( v9 >= 0 )
      return 0LL;
    v6 = 387LL;
LABEL_18:
    v7 = (unsigned int)v9;
    goto LABEL_19;
  }
  if ( v4 != 1 )
  {
    v5 = -2147418113;
    v6 = 395LL;
    v7 = 2147549183LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)v7,
      v11);
    return (unsigned int)v5;
  }
  SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 432), 0LL, 0, 0);
  if ( *(_QWORD *)(a1 + 120) && (v8 = CSingleViewShellExperience::NavigateView(a1 + 88, 1LL), v5 = v8, v8 < 0) )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x20A,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v8,
      v11);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v6 = 391LL;
    goto LABEL_19;
  }
  return 0LL;
}
