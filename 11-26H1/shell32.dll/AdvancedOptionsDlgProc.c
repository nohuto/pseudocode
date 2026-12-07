/*
 * XREFs of ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateAndConfirm@MessageBoxConfirmation@@SAJHHHPEAUHWND__@@AEAW4CONFIRMATIONRESPONSE@@@Z
 *     ?ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MessageBoxHelper::ShellMessageBoxTextScaled___8
 */

_BOOL8 __fastcall AdvancedOptionsDlgProc(HWND hWnd, int a2, __int16 a3, struct tagNMHDR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  __int64 v10; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  HWND Parent; // rax
  HWND v20; // rcx
  LRESULT v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  HWND *v24; // rcx
  PropSheetAccAnnotation *v25; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-39h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-31h] BYREF
  __int128 v28; // [rsp+40h] [rbp-29h]
  _BYTE v29[56]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v30; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  if ( a2 != 272 )
  {
    if ( !WindowLongPtrW )
    {
      return 0LL;
    }
    switch ( a2 )
    {
      case 2:
        v22 = *(_QWORD *)(WindowLongPtrW + 16);
        if ( v22 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 32LL))(v22, 1LL);
          v23 = *(_QWORD *)(v9 + 16);
          *(_QWORD *)(v9 + 16) = 0LL;
          if ( v23 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        v24 = *(HWND **)(v9 + 40);
        if ( v24 )
        {
          PropSheetAccAnnotation::ClearAllHwndAccProperties(v24);
          v25 = *(PropSheetAccAnnotation **)(v9 + 40);
          if ( v25 )
          {
            PropSheetAccAnnotation::`scalar deleting destructor'(v25);
          }
          *(_QWORD *)(v9 + 40) = 0LL;
        }
        LocalFree((HLOCAL)v9);
        SetWindowLongPtrW(hWnd, 16, 0LL);
        return 0LL;
      case 78:
        AdvancedDlgOnNotify((HWND *)WindowLongPtrW, a4);
        return 1LL;
      case 123:
        if ( a4 != (struct tagNMHDR *)-1LL )
        {
          v20 = *(HWND *)(WindowLongPtrW + 8);
          Point.x = (__int16)a4;
          Point.y = SWORD1(a4);
          v28 = 0LL;
          ScreenToClient(v20, &Point);
          v21 = SendMessageW(*(HWND *)(v9 + 8), 0x1111u, 0LL, (LPARAM)&Point);
          if ( v21 )
          {
            SendMessageW(*(HWND *)(v9 + 8), 0x110Bu, 9uLL, v21);
          }
        }
        return 0LL;
    }
    if ( a2 != 273 )
    {
      return 0LL;
    }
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
      {
        return 0LL;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
      {
        LODWORD(ppv) = 4;
        v13 = MessageBoxConfirmation::CreateAndConfirm(0x7643u, 0x418Fu, 30276, hWnd, (enum CONFIRMATIONRESPONSE *)&ppv);
        if ( v13 >= 0 )
        {
          if ( (_DWORD)ppv )
          {
            return 0LL;
          }
          v14 = 6;
          goto LABEL_17;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          479LL,
          (__int64)"shell\\shell32\\unicpp\\advanced.cpp",
          (const char *)(unsigned int)v13);
      }
      v14 = MessageBoxHelper::ShellMessageBoxTextScaled___8(v12, hWnd, (const WCHAR *)0x7644);
LABEL_17:
      if ( v14 == 6 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v9 + 24) + 40LL);
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 160LL))(v15);
        }
LABEL_20:
        *(_DWORD *)(*(_QWORD *)(v9 + 24) + 36LL) = 1;
LABEL_34:
        *(_DWORD *)(v9 + 32) = 1;
        return 0LL;
      }
      return 0LL;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
    {
      LODWORD(ppv) = 4;
      v17 = MessageBoxConfirmation::CreateAndConfirm(0x7643u, 0x418Fu, 30277, hWnd, (enum CONFIRMATIONRESPONSE *)&ppv);
      if ( v17 >= 0 )
      {
        if ( (_DWORD)ppv )
        {
          return 0LL;
        }
        v18 = 6;
        goto LABEL_27;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        517LL,
        (__int64)"shell\\shell32\\unicpp\\advanced.cpp",
        (const char *)(unsigned int)v17);
    }
    v18 = MessageBoxHelper::ShellMessageBoxTextScaled___8(v16, hWnd, (const WCHAR *)0x7645);
LABEL_27:
    if ( v18 == 6 )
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59203365>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59203365>::GetImpl'::`2'::impl) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)v29);
    LOBYTE(v10) = 1;
    AllowDarkModeForWindowWithParentFallback((__int64)hWnd, v10);
    tip2::details::shared_data<0,0,0>::complete_without_lock(v30 + 8);
    tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>((__int64)v29);
  }
  return AdvancedDlgInit(hWnd, (__int64)a4);
}
