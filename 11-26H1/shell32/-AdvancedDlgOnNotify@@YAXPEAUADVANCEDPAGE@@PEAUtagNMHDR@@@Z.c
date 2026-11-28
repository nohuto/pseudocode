/*
 * XREFs of ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18051123C
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801F1040 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800DEA70 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ @ 0x180242BE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$FolderOptionsTabSwitch@AEAY0BAA@GAEA_N@FolderOptionsTelemetry@@SAXAEAY0BAA@GAEA_N@Z @ 0x1804D9268 (--$FolderOptionsTabSwitch@AEAY0BAA@GAEA_N@FolderOptionsTelemetry@@SAXAEAY0BAA@GAEA_N@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D98EC (--1-$test_data_control@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@det.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D995C (--1-$test_watcher@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18051116C (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppli.c)
 *     ?Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z @ 0x1805116C4 (-Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1805398C8 (BroadcastAdvancedSettingChangeAsync.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AdvancedDlgOnNotify(HWND *a1, struct tagNMHDR *a2)
{
  UINT *p_code; // rdi
  __int64 v5; // rcx
  char v6; // r12
  HWND v7; // rcx
  HWND Ancestor; // rax
  HRESULT WindowAttribute; // eax
  volatile signed __int32 *v10; // rbx
  int v11; // r15d
  volatile signed __int32 *v12; // rbx
  bool v13; // r15
  volatile signed __int32 *v14; // rbx
  HWND v15; // rdi
  void (__fastcall *v16)(HWND, LRESULT); // rbx
  LRESULT v17; // rax
  HWND v18; // rbx
  HWND Parent; // rax
  HWND v20; // rcx
  _BYTE v21[8]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v22; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD pvAttribute[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v24[56]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v25; // [rsp+78h] [rbp-88h]
  WCHAR String[256]; // [rsp+80h] [rbp-80h] BYREF

  SetWindowLongPtrW(*a1, 0, 0LL);
  p_code = &a2->code;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59203365>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59203365>::GetImpl'::`2'::impl)
    && *p_code == -200 )
  {
    GetWindowTextW(*a1, String, 512);
    v21[0] = ShouldAppsUseDarkMode(v5);
    v6 = v21[0];
    FolderOptionsTelemetry::FolderOptionsTabSwitch<unsigned short (&)[256],bool &>((__int64)String, v21);
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)v24);
    v7 = *a1;
    pvAttribute[0] = 0;
    Ancestor = GetAncestor(v7, 2u);
    WindowAttribute = DwmGetWindowAttribute(Ancestor, 0x14u, pvAttribute, 4u);
    v10 = v25;
    v11 = WindowAttribute;
    v22 = v25;
    if ( v25 )
      _InterlockedIncrement(v25 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v10 + 2));
    *((_DWORD *)v10 + 69) = v11;
    tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v22);
    v12 = v25;
    v22 = v25;
    if ( v25 )
      _InterlockedIncrement(v25 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v12 + 2));
    *((_BYTE *)v12 + 272) = v6;
    tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v22);
    v13 = v11 >= 0 && pvAttribute[0];
    v14 = v25;
    v22 = v25;
    if ( v25 )
      _InterlockedIncrement(v25 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v14 + 2));
    *((_BYTE *)v14 + 273) = v13;
    tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v22);
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v25 + 2));
    tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>((__int64)v24);
  }
  if ( *p_code == -412 )
  {
    if ( LOWORD(a2[1].hwndFrom) == 32 )
    {
      v15 = a1[2];
      v16 = *(void (__fastcall **)(HWND, LRESULT))(*(_QWORD *)v15 + 40LL);
      v17 = SendMessageW(a1[1], 0x110Au, 9uLL, 0LL);
      v16(v15, v17);
      v18 = *a1;
      Parent = GetParent(*a1);
      SendMessageW(Parent, 0x468u, (WPARAM)v18, 0LL);
      v20 = *a1;
      *((_DWORD *)a1 + 8) = 1;
      SetWindowLongPtrW(v20, 0, 1LL);
    }
  }
  else if ( *p_code == -202 )
  {
    if ( *((_DWORD *)a1 + 8) )
    {
      (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)a1[2] + 32LL))(a1[2], 0LL);
      BroadcastAdvancedSettingChangeAsync();
    }
  }
  else if ( (*p_code == -3 || *p_code == -2) && a2->idFrom == 30120 )
  {
    Tree_OnNotify((struct ADVANCEDPAGE *)a1);
  }
}
