/*
 * XREFs of ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x1805118B8
 * Callers:
 *     ?SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180511B10 (-SearchOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800DEA70 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ @ 0x180242BE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59203365@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$FolderOptionsTabSwitch@AEAY0BAA@GAEA_N@FolderOptionsTelemetry@@SAXAEAY0BAA@GAEA_N@Z @ 0x1804D9268 (--$FolderOptionsTabSwitch@AEAY0BAA@GAEA_N@FolderOptionsTelemetry@@SAXAEAY0BAA@GAEA_N@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D98EC (--1-$test_data_control@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@det.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D995C (--1-$test_watcher@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18051184C (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_FolderOptionsSearchTabDarkModeApplied.c)
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180511C40 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180511DBC (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x180511F2C (-_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z.c)
 */

__int64 __fastcall CSearchPropSheet::DialogProc(CSearchPropSheet *this, HWND a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // esi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  _DWORD *v11; // r14
  __int64 v12; // rcx
  char v13; // r12
  HWND Ancestor; // rax
  HRESULT WindowAttribute; // eax
  volatile signed __int32 *v16; // rdi
  int v17; // r15d
  volatile signed __int32 *v18; // rdi
  bool v19; // r15
  volatile signed __int32 *v20; // rdi
  _BYTE v22[8]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v23; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD pvAttribute[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v25[56]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v26; // [rsp+78h] [rbp-88h]
  WCHAR String[256]; // [rsp+80h] [rbp-80h] BYREF

  v5 = 0;
  v8 = a3 - 2;
  if ( !v8 )
  {
    if ( *(_QWORD *)this )
      *(_QWORD *)this = 0LL;
    return 1;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      *(_QWORD *)this = a2;
      CSearchPropSheet::_InitializeAdvSearchDlg(this);
      SetFocus(a2);
      return 1;
    }
    if ( v10 == 1 && !HIWORD(a4) )
    {
      CSearchPropSheet::_UpdateAdvSearchDlg(this, (unsigned __int16)a4);
      return 1;
    }
  }
  else
  {
    v11 = (_DWORD *)(a5 + 16);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59203365>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59203365>::GetImpl'::`2'::impl)
      && *v11 == -200 )
    {
      GetWindowTextW(a2, String, 512);
      v22[0] = ShouldAppsUseDarkMode(v12);
      v13 = v22[0];
      FolderOptionsTelemetry::FolderOptionsTabSwitch<unsigned short (&)[256],bool &>((__int64)String, v22);
      tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsSearchTabDarkModeAppliedTest,_tip_FolderOptionsSearchTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)v25);
      pvAttribute[0] = 0;
      Ancestor = GetAncestor(a2, 2u);
      WindowAttribute = DwmGetWindowAttribute(Ancestor, 0x14u, pvAttribute, 4u);
      v16 = v26;
      v17 = WindowAttribute;
      v23 = v26;
      if ( v26 )
        _InterlockedIncrement(v26 + 70);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v16 + 2));
      *((_DWORD *)v16 + 69) = v17;
      tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v23);
      v18 = v26;
      v23 = v26;
      if ( v26 )
        _InterlockedIncrement(v26 + 70);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v18 + 2));
      *((_BYTE *)v18 + 272) = v13;
      tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v23);
      v19 = v17 >= 0 && pvAttribute[0];
      v20 = v26;
      v23 = v26;
      if ( v26 )
        _InterlockedIncrement(v26 + 70);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v20 + 2));
      *((_BYTE *)v20 + 273) = v19;
      tip2::test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>::~test_data_control<tip2::details::merged_data<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest,_tip_FolderOptionsAdvancedTabDarkModeAppliedTest>>((void **)&v23);
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v26 + 2));
      tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>((__int64)v25);
    }
    if ( *v11 == -202 )
    {
      if ( *(_QWORD *)this )
        CSearchPropSheet::_SaveAdvSearchDlg(this);
      return 1;
    }
  }
  return v5;
}
