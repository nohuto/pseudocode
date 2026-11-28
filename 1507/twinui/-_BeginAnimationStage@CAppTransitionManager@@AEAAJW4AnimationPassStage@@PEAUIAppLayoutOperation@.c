/*
 * XREFs of ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DA48C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801D98C0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DA1E0 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DAACC (-_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveAppl.c)
 *     ?_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801DB0F4 (-_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_BeginAnimationStage(
        __int64 a1,
        int a2,
        struct IAppLayoutOperation *a3,
        struct IImmersiveMonitor *a4,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a5)
{
  int v7; // ecx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v12; // eax
  unsigned int v13; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v7 = *(_DWORD *)(a1 + 268);
  if ( a2 != v7 )
  {
    if ( a2 )
    {
      if ( (unsigned int)(a2 - 1) >= 2 )
      {
        v9 = -2147467259;
        v10 = 968LL;
LABEL_8:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
          (const char *)v9);
        return v9;
      }
      if ( v7 != 1 )
      {
        if ( *(_DWORD *)(a1 + 276) )
        {
          v9 = -2147019873;
          v10 = 960LL;
          goto LABEL_8;
        }
        v12 = CAppTransitionManager::_SwitchToMonitor((IUnknown *)a1, a4);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x3C1,
            (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
            (const char *)(unsigned int)v12);
          return v13;
        }
        CAppTransitionManager::_InitAnimationPassState((CAppTransitionManager *)a1, a3, a5);
      }
    }
    *(_DWORD *)(a1 + 268) = a2;
  }
  return 0LL;
}
