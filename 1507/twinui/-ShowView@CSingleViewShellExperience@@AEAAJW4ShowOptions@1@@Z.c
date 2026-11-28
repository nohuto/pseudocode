/*
 * XREFs of ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18006E3B8
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18006CBE0 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18006EABC (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001A030 (-OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001D520 (-OnViewShown@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnViewShown@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067590 (-OnViewShown@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067670 (-OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaked@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800677E0 (-OnViewUncloaked@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSingleViewShellExperience::ShowView(__int64 a1, char a2)
{
  int v4; // r14d
  __int64 v5; // rdi
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 (__fastcall *v9)(CActionCenterExperienceManager *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **); // rdi
  __int64 (__fastcall *v11)(HSTRING *, ExperienceManagerUtils **); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  __int64 (__fastcall *v15)(CActionCenterExperienceManager *, struct CSingleViewShellExperience *); // rdi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 & 2;
  if ( (a2 & 2) != 0
    || ((v11 = *(__int64 (__fastcall **)(HSTRING *, ExperienceManagerUtils **))(**(_QWORD **)(a1 + 88) + 32LL),
         v11 != CActionCenterExperienceManager::OnViewUncloaking)
      ? (v12 = v11(*(HSTRING **)(a1 + 88), (ExperienceManagerUtils **)a1))
      : (v12 = CActionCenterExperienceManager::OnViewUncloaking(*(HSTRING **)(a1 + 88), (ExperienceManagerUtils **)a1)),
        v13 = v12,
        v12 >= 0) )
  {
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    v5 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 48) = 2;
    if ( *(_DWORD *)(a1 + 80) )
    {
      *(_DWORD *)(a1 + 80) = 4;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 120LL))(v5, 4LL);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x5F,
          (__int64)"Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
          (const char *)(unsigned int)v6);
      }
      else
      {
        *(_DWORD *)(a1 + 84) = 4;
        v7 = 0;
      }
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x6D,
          (__int64)"Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
          (const char *)(unsigned int)v7);
LABEL_7:
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x371,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v7);
        if ( (a2 & 1) != 0
          || (v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 64LL))(*(_QWORD *)(a1 + 24)), v8 >= 0)
          || (wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x374,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
                (const char *)(unsigned int)v8),
              (a2 & 4) == 0) )
        {
          if ( !v4 )
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), 0LL);
            v13 = v14;
            if ( v14 < 0 )
            {
              v16 = (unsigned int)v14;
              v17 = 896LL;
              goto LABEL_28;
            }
            v15 = *(__int64 (__fastcall **)(CActionCenterExperienceManager *, struct CSingleViewShellExperience *))(**(_QWORD **)(a1 + 88) + 40LL);
            if ( v15 == CActionCenterExperienceManager::OnViewUncloaked )
              CActionCenterExperienceManager::OnViewUncloaked(
                *(CActionCenterExperienceManager **)(a1 + 88),
                (struct CSingleViewShellExperience *)a1);
            else
              v15(*(CActionCenterExperienceManager **)(a1 + 88), (struct CSingleViewShellExperience *)a1);
          }
          v9 = *(__int64 (__fastcall **)(CActionCenterExperienceManager *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **))(**(_QWORD **)(a1 + 88) + 56LL);
          if ( (char *)v9 == (char *)CCortanaExperienceManager::OnViewShown )
          {
            CCortanaExperienceManager::OnViewShown(
              *(CCortanaExperienceManager **)(a1 + 88),
              (struct CSingleViewShellExperience *)a1);
          }
          else if ( v9 == CActionCenterExperienceManager::OnViewShown )
          {
            CActionCenterExperienceManager::OnViewShown(
              *(CActionCenterExperienceManager **)(a1 + 88),
              (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **)a1);
          }
          else if ( (char *)v9 == (char *)CStartExperienceManager::OnViewShown )
          {
            CStartExperienceManager::OnViewShown(
              *(CStartExperienceManager **)(a1 + 88),
              (struct CSingleViewShellExperience *)a1);
          }
          else
          {
            v9(
              *(CActionCenterExperienceManager **)(a1 + 88),
              (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **)a1);
          }
        }
        else
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 72LL))(*(_QWORD *)(a1 + 88), a1);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x377,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
              (const char *)(unsigned int)v18);
        }
        return 0LL;
      }
    }
    v7 = 0;
    goto LABEL_7;
  }
  v16 = (unsigned int)v12;
  v17 = 874LL;
LABEL_28:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
    (const char *)v16);
  return v13;
}
