/*
 * XREFs of ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801F1040
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ @ 0x18021695C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18022E074 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ @ 0x180242BE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ.c)
 *     ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z @ 0x1802A37E8 (-CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x18030FC9C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z @ 0x18035E85C (--_GPropSheetAccAnnotation@@QEAAPEAXI@Z.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D995C (--1-$test_watcher@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___8 @ 0x1805110A4 (MessageBoxHelper--ShellMessageBoxTextScaled___8.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18051116C (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppli.c)
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18051123C (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 *     ?ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ @ 0x180511660 (-ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AdvancedOptionsDlgProc(HWND hWnd, int a2, __int16 a3, struct tagNMHDR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  HWND Parent; // rax
  HWND v22; // rcx
  LRESULT v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  PropSheetAccAnnotation *v26; // rcx
  unsigned int v27; // edx
  PropSheetAccAnnotation *v28; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-39h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-31h] BYREF
  __int128 v31; // [rsp+40h] [rbp-29h]
  _BYTE v32[56]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v33; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  if ( a2 != 272 )
  {
    if ( !WindowLongPtrW )
      return 0LL;
    switch ( a2 )
    {
      case 2:
        v24 = *(_QWORD *)(WindowLongPtrW + 16);
        if ( v24 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 32LL))(v24, 1LL);
          v25 = *(_QWORD *)(v9 + 16);
          *(_QWORD *)(v9 + 16) = 0LL;
          if ( v25 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v26 = *(PropSheetAccAnnotation **)(v9 + 40);
        if ( v26 )
        {
          PropSheetAccAnnotation::ClearAllHwndAccProperties(v26);
          v28 = *(PropSheetAccAnnotation **)(v9 + 40);
          if ( v28 )
            PropSheetAccAnnotation::`scalar deleting destructor'(v28, v27);
          *(_QWORD *)(v9 + 40) = 0LL;
        }
        LocalFree((HLOCAL)v9);
        SetWindowLongPtrW(hWnd, 16, 0LL);
        return 0LL;
      case 78:
        AdvancedDlgOnNotify((struct ADVANCEDPAGE *)WindowLongPtrW, a4);
        return 1LL;
      case 123:
        if ( a4 != (struct tagNMHDR *)-1LL )
        {
          v22 = *(HWND *)(WindowLongPtrW + 8);
          Point.x = (__int16)a4;
          Point.y = SWORD1(a4);
          v31 = 0LL;
          ScreenToClient(v22, &Point);
          v23 = SendMessageW(*(HWND *)(v9 + 8), 0x1111u, 0LL, (LPARAM)&Point);
          if ( v23 )
            SendMessageW(*(HWND *)(v9 + 8), 0x110Bu, 9uLL, v23);
        }
        return 0LL;
    }
    if ( a2 != 273 )
      return 0LL;
    if ( a3 == 30121 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 16) + 32LL))(*(_QWORD *)(WindowLongPtrW + 16));
      Parent = GetParent(hWnd);
      SendMessageW(Parent, 0x468u, (WPARAM)hWnd, 0LL);
      goto LABEL_34;
    }
    if ( a3 != 30122 )
    {
      if ( a3 != 30123 )
        return 0LL;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
      {
        LODWORD(ppv) = 4;
        v15 = MessageBoxConfirmation::CreateAndConfirm(30275, 16783, 30276, hWnd, (enum CONFIRMATIONRESPONSE *)&ppv);
        if ( v15 >= 0 )
        {
          if ( (_DWORD)ppv )
            return 0LL;
          v16 = 6;
          goto LABEL_17;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1DF,
          (int)"shell\\shell32\\unicpp\\advanced.cpp",
          (const char *)(unsigned int)v15);
      }
      v16 = MessageBoxHelper::ShellMessageBoxTextScaled___8(v14, hWnd, 30276LL);
LABEL_17:
      if ( v16 == 6 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(v9 + 24) + 40LL);
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 160LL))(v17);
LABEL_20:
        *(_DWORD *)(*(_QWORD *)(v9 + 24) + 36LL) = 1;
LABEL_34:
        *(_DWORD *)(v9 + 32) = 1;
        return 0LL;
      }
      return 0LL;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
    {
      LODWORD(ppv) = 4;
      v19 = MessageBoxConfirmation::CreateAndConfirm(30275, 16783, 30277, hWnd, (enum CONFIRMATIONRESPONSE *)&ppv);
      if ( v19 >= 0 )
      {
        if ( (_DWORD)ppv )
          return 0LL;
        v20 = 6;
        goto LABEL_27;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x205,
        (int)"shell\\shell32\\unicpp\\advanced.cpp",
        (const char *)(unsigned int)v19);
    }
    v20 = MessageBoxHelper::ShellMessageBoxTextScaled___8(v18, hWnd, 30277LL);
LABEL_27:
    if ( v20 == 6 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_InfoBarManager, 0LL, 1u, &GUID_9040e4e1_1ef9_4949_a379_36bc095d1ce4, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 40LL))(ppv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CFolderOptionsPsx::ResetDefFolderSettings(*(CFolderOptionsPsx **)(v9 + 24));
      goto LABEL_20;
    }
    return 0LL;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59203365>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59203365>::GetImpl'::`2'::impl) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)v32);
    LOBYTE(v10) = 1;
    AllowDarkModeForWindowWithParentFallback(hWnd, v10, v11, v12);
    tip2::details::shared_data<0,0,0>::complete_without_lock(v33 + 8);
    tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>(v32);
  }
  return (int)AdvancedDlgInit(hWnd, (__int64)a4);
}
