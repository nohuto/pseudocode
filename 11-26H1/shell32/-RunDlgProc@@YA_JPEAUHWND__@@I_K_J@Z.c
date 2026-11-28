/*
 * XREFs of ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SetWindowRelaunchProperties @ 0x18008E520 (SetWindowRelaunchProperties.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1800E1F08 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011AA14 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@0@XZ @ 0x180212668 (--$open@V-$tip_test@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@@tip2@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180213610 (--1-$test_data_control@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEA.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@1@XZ @ 0x180213654 (--C-$tip_test@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$tes.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802136E0 (--1-$com_ptr_t@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ?reset@?$com_ptr_t@UIAutoCompletePriv@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180226840 (-reset@-$com_ptr_t@UIAutoCompletePriv@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180250120 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ @ 0x18030F770 (-AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18030F7B0 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?Cancel@RunDialogLoggingTelemetry@@SAXXZ @ 0x18030F968 (-Cancel@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x18030FC9C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x18030FDC0 (_anonymous_namespace_--CreateAndInitializeAutoComplete.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x180310510 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1803105F8 (-DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x180310CB8 (-ExitRunDlg@CRunDlg@@AEAAXH@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180312B88 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031315C (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x180313668 (-MRUSelChange@@YAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180314590 (-OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803171E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     EnableOKButtonFromID @ 0x18053AB24 (EnableOKButtonFromID.c)
 *     SetModeBias @ 0x18053E66C (SetModeBias.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RunDlgProc(HWND a1, int a2, HDC a3, HWND a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  __int64 v19; // rbx
  HWND v20; // rax
  unsigned int Window; // eax
  int v22; // edx
  HWND v23; // rax
  unsigned int v24; // eax
  int v25; // edx
  unsigned __int64 v27; // r15
  LPARAM v28; // rcx
  int v29; // edx
  HWND v30; // rax
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND v33; // rax
  HRESULT v34; // eax
  __int64 v35; // rcx
  __int64 v36; // r8
  const char *v37; // rdx
  tip2::details *v38; // rax
  __int64 v39; // r8
  __int64 v40; // rcx
  const char *v41; // rdx
  HWND DlgItem; // rax
  _QWORD v43[2]; // [rsp+30h] [rbp-59h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v45[16]; // [rsp+90h] [rbp+7h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
      PropSheetAccAnnotation::ClearAllHwndAccProperties((PropSheetAccAnnotation *)(WindowLongPtrW + 264));
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      if ( v9 )
      {
        wil::com_ptr_t<IAutoCompletePriv,wil::err_exception_policy>::reset(v9 + 104);
        if ( __CFSHR__(*(_DWORD *)(v9 + 64), 7) )
        {
          DlgItem = GetDlgItem(a1, 12298);
          if ( DlgItem )
          {
            RemoveWindowSubclass(DlgItem, RunDlgComboBoxSubclassProc, 0LL);
            *(_DWORD *)(v9 + 64) &= ~0x40u;
          }
        }
      }
    }
    return 1LL;
  }
  v11 = v10 - 13;
  if ( !v11 )
  {
    if ( !__CFSHR__(*(_DWORD *)(WindowLongPtrW + 64), 2) && *(char *)(WindowLongPtrW + 56) >= 0 )
    {
      *(_DWORD *)(WindowLongPtrW + 64) |= 2u;
      PostMessageW(a1, 0x8000u, 0LL, 0LL);
    }
    if ( !*(_QWORD *)(v9 + 72) )
      return 0LL;
    memset_0(&Paint, 0, sizeof(Paint));
    BeginPaint(a1, &Paint);
    CRunDlg::DrawBackground((CRunDlg *)v9, a1, Paint.hdc);
    EndPaint(a1, &Paint);
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>>(v43);
    if ( !v43[0] || !tip2::details::shared_data<1,0,0>::is_running(v43[0] + 8LL) )
      goto LABEL_79;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
                              v43,
                              v45)
               + 272LL) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>(v45);
      v40 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
                         v43,
                         v45)
          + 8LL;
      goto LABEL_78;
    }
    if ( __CFSHR__(*(_DWORD *)(v9 + 64), 6) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
        v43,
        v45);
      v38 = tip2::details::reason_string(
              (tip2::details *)"RunDialogLaunchTipTest::reason::success_run_dialog_presented_comctl6_dark",
              v37);
      if ( *(_BYTE *)(v39 + 168) )
      {
LABEL_74:
        v40 = v39 + 8;
LABEL_78:
        tip2::details::shared_data<1,0,0>::complete_helper(v40, 2048, 0xAu);
        tip2::test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>(v45);
LABEL_79:
        wil::com_ptr_t<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>,wil::err_returncode_policy>(v43);
        return 1LL;
      }
      *(_WORD *)(v39 + 170) = 8;
    }
    else
    {
      tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
        v43,
        v45);
      v38 = tip2::details::reason_string(
              (tip2::details *)"RunDialogLaunchTipTest::reason::success_run_dialog_presented",
              v41);
      if ( *(_BYTE *)(v39 + 168) )
        goto LABEL_74;
      *(_WORD *)(v39 + 170) = 1;
    }
    *(_BYTE *)(v39 + 168) = 1;
    *(_QWORD *)(v39 + 176) = v38;
    goto LABEL_74;
  }
  v12 = v11 - 11;
  if ( !v12 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      CRunDlg::OnSettingChange((CRunDlg *)v9, a1);
    return 0LL;
  }
  v13 = v12 - 246;
  if ( !v13 )
  {
    ModuleHandleW = GetModuleHandleW(L"SHELL32");
    IconW = LoadIconW(ModuleHandleW, (LPCWSTR)0xA0);
    SendMessageW(a1, 0x80u, 0LL, (LPARAM)IconW);
    *((_QWORD *)a4 + 2) = a1;
    *((_DWORD *)a4 + 16) &= ~1u;
    *((_DWORD *)a4 + 16) |= 0xCu;
    CRunDlg::InitRunDlg((CRunDlg *)a4, a1);
    SetForegroundWindow(a1);
    v33 = GetDlgItem(a1, 12298);
    SetFocus(v33);
    v34 = OleInitialize(0LL);
    *((_DWORD *)a4 + 15) = v34;
    if ( v34 >= 0 )
    {
      RegisterDragDrop(a1, (LPDROPTARGET)a4);
      SetWindowRelaunchProperties(
        a1,
        L"Microsoft.Windows.Shell.RunDialog",
        L"shell:::{2559a1f3-21d7-11d4-bdaf-00c04f60b9f0}",
        L"shell32.dll,-160",
        L"@explorer.exe,-722",
        0);
    }
    PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)(a4 + 66), a1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v35,
        &Shell32_RunFileDlgDisplayed_Info,
        v36,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v45);
    return 0LL;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    switch ( (unsigned __int16)a3 )
    {
      case 1u:
        v30 = GetDlgItem(a1, 12298);
        if ( !SendMessageW(v30, 0x100u, 0xDuLL, 1835009LL) )
          return 1LL;
        if ( !(unsigned int)CRunDlg::OKPushed((CRunDlg *)v9) )
        {
          if ( (*(_BYTE *)(v9 + 56) & 0x20) != 0 )
            return 1LL;
          g_bCheckRunInSep = 0;
LABEL_39:
          if ( g_hCheckNow )
            SetEvent(g_hCheckNow);
          return 1LL;
        }
        v29 = 1;
        break;
      case 2u:
        RunDialogLoggingTelemetry::Cancel();
        v29 = 0;
        break;
      case 9u:
        return 1LL;
      case 0x3000u:
        CRunDlg::BrowsePushed((CRunDlg *)WindowLongPtrW);
        goto LABEL_39;
      case 0x300Au:
        v27 = (unsigned __int64)a3 >> 16;
        switch ( (unsigned __int16)v27 )
        {
          case 1u:
            if ( WindowLongPtrW )
            {
              if ( __CFSHR__(*(_DWORD *)(WindowLongPtrW + 64), 3) )
              {
                *(_DWORD *)(WindowLongPtrW + 64) &= ~4u;
              }
              else
              {
                RunDialogLoggingTelemetry::AutoCompleteSelected();
                *(_DWORD *)(v9 + 64) &= ~8u;
              }
            }
            MRUSelChange(a1);
            goto LABEL_39;
          case 3u:
            v28 = 1LL;
            break;
          case 4u:
            v28 = 0LL;
            break;
          case 5u:
          case 9u:
            if ( WindowLongPtrW )
              *(_DWORD *)(WindowLongPtrW + 64) &= ~8u;
            EnableOKButtonFromID(a1);
            goto LABEL_39;
          default:
            return 1LL;
        }
        SetModeBias(v28);
        return 1LL;
      default:
        return 0LL;
    }
    CRunDlg::ExitRunDlg((CRunDlg *)v9, v29);
    return 1LL;
  }
  v15 = v14 - 39;
  if ( v15 )
  {
    v16 = v15 - 480;
    if ( v16 )
    {
      v17 = v16 - 2;
      if ( v17 )
      {
        if ( v17 == 31974 )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
          {
            v18 = *(_DWORD *)(v9 + 64);
            v19 = v9 + 104;
            wil::com_ptr_t<IAutoCompletePriv,wil::err_exception_policy>::reset(v19);
            v20 = GetDlgItem(a1, 12298);
            Window = (unsigned int)GetWindow(v20, 5u);
            anonymous_namespace_::CreateAndInitializeAutoComplete(
              Window,
              v22,
              -__CFSHR__(v18, 5),
              -__CFSHR__(v18, 6),
              v19);
          }
          else
          {
            v23 = GetDlgItem(a1, 12298);
            v24 = (unsigned int)GetWindow(v23, 5u);
            anonymous_namespace_::CreateAndInitializeAutoComplete(v24, v25, 0, 0, 0LL);
          }
          return 1LL;
        }
      }
      else
      {
        CRunDlg::DestroyThemeData((CRunDlg *)WindowLongPtrW);
        CRunDlg::InitThemeData((CRunDlg *)v9, a1);
      }
      return 0LL;
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
      || !*(_QWORD *)(v9 + 72)
      || !__CFSHR__(*(_DWORD *)(v9 + 64), 6) )
    {
      return 0LL;
    }
    CRunDlg::DrawBackground((CRunDlg *)v9, a1, a3);
    return 1LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 72) )
    return 0LL;
  SetBkMode(a3, 1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && __CFSHR__(*(_DWORD *)(v9 + 64), 6)
    && a4 == GetDlgItem(a1, 12307) )
  {
    SetBkColor(a3, 0);
  }
  return *(_QWORD *)(v9 + 80);
}
