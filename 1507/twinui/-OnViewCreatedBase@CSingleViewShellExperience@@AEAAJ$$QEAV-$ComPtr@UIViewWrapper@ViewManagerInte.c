/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18006D4D0
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x1800102CC (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x180018AE0 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180060B0C (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180060B4C (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?OnViewCreated@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067FC0 (-OnViewCreated@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18006A190 (-OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800775C0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800B55C0 (-OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180250F38 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(struct CSingleViewShellExperience *a1, __int64 *a2)
{
  __int64 *v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  int v8; // eax
  int (*v9)(CHostExperienceManager *__hidden, struct CSingleViewShellExperience *); // rbx
  int v10; // eax
  int v12; // ebx
  int v13; // ebp
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  int v19; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)((char *)a1 + 32);
  if ( *((_QWORD *)a1 + 4) )
  {
    v12 = *((_DWORD *)a1 + 18);
    v13 = *((_DWORD *)a1 + 19);
    *((_DWORD *)a1 + 18) = 0;
    *((_DWORD *)a1 + 19) = 0;
    v14 = CSingleViewShellExperience::DestroyView(a1);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AA,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v14);
    *((_DWORD *)a1 + 18) = v12;
    *((_DWORD *)a1 + 19) = v13;
  }
  v5 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         a2,
         (__int64)a1 + 24);
  v6 = v5;
  if ( v5 < 0 )
  {
    v15 = (unsigned int)v5;
    v16 = 432LL;
LABEL_33:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)v15);
    return v6;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::operator=(v2, a2);
  if ( *((_DWORD *)a1 + 18) == 2 )
  {
    v6 = -2147023673;
LABEL_28:
    v19 = CSingleViewShellExperience::DestroyView(a1);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DC,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v19);
    *((_DWORD *)a1 + 18) = 0;
    *((_DWORD *)a1 + 19) = 0;
    CSingleViewShellExperience::ResetViews(a1);
    v16 = 481LL;
    goto LABEL_32;
  }
  v7 = *((_DWORD *)a1 + 17);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 40LL))(*((_QWORD *)a1 + 3), v7);
    v6 = v8;
    if ( v8 < 0 )
    {
      v15 = (unsigned int)v8;
      v16 = 448LL;
      goto LABEL_33;
    }
  }
  if ( *((_BYTE *)a1 + 61) )
  {
    ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride((_DWORD *)a1 + 20, *v2);
    LOBYTE(v17) = *((_BYTE *)a1 + 61);
    v18 = (*(__int64 (__fastcall **)(_QWORD, struct CSingleViewShellExperience *, __int64))(**((_QWORD **)a1 + 11) + 96LL))(
            *((_QWORD *)a1 + 11),
            a1,
            v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1CB,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v18);
  }
  if ( !*v2 )
  {
    v6 = -2147023673;
    v16 = 470LL;
LABEL_32:
    v15 = v6;
    goto LABEL_33;
  }
  v9 = (int (*)(CHostExperienceManager *__hidden, struct CSingleViewShellExperience *))***((_QWORD ***)a1 + 11);
  if ( v9 == CHostExperienceManager::OnViewCreated )
  {
    v10 = CHostExperienceManager::OnViewCreated(*((CHostExperienceManager **)a1 + 11), a1);
  }
  else if ( (char *)v9 == (char *)CStartExperienceManager::OnViewCreated )
  {
    v10 = CStartExperienceManager::OnViewCreated(*((CStartExperienceManager **)a1 + 11), a1);
  }
  else if ( (char *)v9 == (char *)CCortanaExperienceManager::OnViewCreated )
  {
    v10 = CCortanaExperienceManager::OnViewCreated(*((CCortanaExperienceManager **)a1 + 11), a1);
  }
  else if ( (char *)v9 == (char *)CActionCenterExperienceManager::OnViewCreated )
  {
    v10 = CActionCenterExperienceManager::OnViewCreated(*((CActionCenterExperienceManager **)a1 + 11), a1);
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, struct CSingleViewShellExperience *))v9)(*((_QWORD *)a1 + 11), a1);
  }
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D2,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_28;
  }
  return v6;
}
