/*
 * XREFs of ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ
 *     ?Cancel@RunDialogLoggingTelemetry@@SAXXZ
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ
 *     ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?ExitRunDlg@CRunDlg@@AEAAXH@Z
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?reset@?$com_ptr_t@UIAutoCompletePriv@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete
 *     EnableOKButtonFromID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     RemoveWindowSubclass
 *     SetModeBias
 *     SetWindowRelaunchProperties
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
  __int64 *v19; // rbx
  HWND v20; // rax
  HWND Window; // rax
  __int64 v22; // rdx
  HWND v23; // rax
  HWND v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v27; // r15
  LPARAM v28; // rcx
  __int64 v29; // rcx
  int v30; // edx
  HWND v31; // rax
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND v34; // rax
  HRESULT v35; // eax
  __int64 v36; // rcx
  __int64 v37; // r8
  const char *v38; // rdx
  tip2::details *v39; // rax
  __int64 v40; // r8
  volatile signed __int32 *v41; // rcx
  const char *v42; // rdx
  HWND DlgItem; // rax
  volatile signed __int32 *v44[2]; // [rsp+30h] [rbp-59h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+90h] [rbp+7h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
    {
      PropSheetAccAnnotation::ClearAllHwndAccProperties((HWND *)(WindowLongPtrW + 264));
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      if ( v9 )
      {
        wil::com_ptr_t<IAutoCompletePriv,wil::err_exception_policy>::reset((__int64 *)(v9 + 104));
        if ( __CFSHR__(*(_DWORD *)(v9 + 64), 7) )
        {
          DlgItem = GetDlgItem(a1, 12298);
          if ( DlgItem )
          {
            RemoveWindowSubclass(DlgItem, (SUBCLASSPROC)RunDlgComboBoxSubclassProc, 0LL);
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
    {
      return 0LL;
    }
    memset_0(&Paint, 0, sizeof(Paint));
    BeginPaint(a1, &Paint);
    CRunDlg::DrawBackground((CRunDlg *)v9, a1, Paint.hdc);
    EndPaint(a1, &Paint);
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>>(v44);
    if ( !v44[0] || !tip2::details::shared_data<1,0,0>::is_running((__int64)(v44[0] + 2)) )
    {
      goto LABEL_79;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
                    v44,
                    (volatile signed __int32 **)&v46)
      + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>((volatile signed __int32 **)&v46);
      v41 = *tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
               v44,
               (volatile signed __int32 **)&v46)
          + 2;
      goto LABEL_78;
    }
    if ( __CFSHR__(*(_DWORD *)(v9 + 64), 6) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
        v44,
        (volatile signed __int32 **)&v46);
      v39 = tip2::details::reason_string(
              (tip2::details *)"RunDialogLaunchTipTest::reason::success_run_dialog_presented_comctl6_dark",
              v38);
      if ( *(_BYTE *)(v40 + 168) )
      {
LABEL_74:
        v41 = (volatile signed __int32 *)(v40 + 8);
LABEL_78:
        tip2::details::shared_data<1,0,0>::complete_helper((__int64)v41, 2048, 0xAu);
        tip2::test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::~test_data_control<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>((volatile signed __int32 **)&v46);
LABEL_79:
        wil::com_ptr_t<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>,wil::err_returncode_policy>(v44);
        return 1LL;
      }
      *(_WORD *)(v40 + 170) = 8;
    }
    else
    {
      tip2::tip_test<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>>::operator->(
        v44,
        (volatile signed __int32 **)&v46);
      v39 = tip2::details::reason_string(
              (tip2::details *)"RunDialogLaunchTipTest::reason::success_run_dialog_presented",
              v42);
      if ( *(_BYTE *)(v40 + 168) )
      {
        goto LABEL_74;
      }
      *(_WORD *)(v40 + 170) = 1;
    }
    *(_BYTE *)(v40 + 168) = 1;
    *(_QWORD *)(v40 + 176) = v39;
    goto LABEL_74;
  }
  v12 = v11 - 11;
  if ( !v12 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    {
      CRunDlg::OnSettingChange((HTHEME *)v9, a1);
    }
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
    v34 = GetDlgItem(a1, 12298);
    SetFocus(v34);
    v35 = OleInitialize(0LL);
    *((_DWORD *)a4 + 15) = v35;
    if ( v35 >= 0 )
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
    {
      McGenEventWrite_EtwEventWriteTransfer(v36, &Shell32_RunFileDlgDisplayed_Info, v37, 1u, &v46);
    }
    return 0LL;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    switch ( (unsigned __int16)a3 )
    {
      case 1u:
        v31 = GetDlgItem(a1, 12298);
        if ( !SendMessageW(v31, 0x100u, 0xDuLL, 1835009LL) )
        {
          return 1LL;
        }
        if ( !CRunDlg::OKPushed((CRunDlg *)v9) )
        {
          if ( (*(_BYTE *)(v9 + 56) & 0x20) != 0 )
          {
            return 1LL;
          }
          g_bCheckRunInSep = 0;
LABEL_39:
          if ( g_hCheckNow )
          {
            SetEvent(g_hCheckNow);
          }
          return 1LL;
        }
        v30 = 1;
        break;
      case 2u:
        RunDialogLoggingTelemetry::Cancel((unsigned int)(unsigned __int16)a3 - 2);
        v30 = 0;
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
              v29 = *(unsigned int *)(WindowLongPtrW + 64);
              if ( __CFSHR__(*(_DWORD *)(WindowLongPtrW + 64), 3) )
              {
                *(_DWORD *)(WindowLongPtrW + 64) = v29 & 0xFFFFFFFB;
              }
              else
              {
                RunDialogLoggingTelemetry::AutoCompleteSelected(v29);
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
            {
              *(_DWORD *)(WindowLongPtrW + 64) &= ~8u;
            }
            EnableOKButtonFromID(a1, 12298);
            goto LABEL_39;
          default:
            return 1LL;
        }
        SetModeBias(v28);
        return 1LL;
      default:
        return 0LL;
    }
    CRunDlg::ExitRunDlg((HWND *)v9, v30);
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
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
          {
            v18 = *(_DWORD *)(v9 + 64);
            v19 = (__int64 *)(v9 + 104);
            wil::com_ptr_t<IAutoCompletePriv,wil::err_exception_policy>::reset(v19);
            v20 = GetDlgItem(a1, 12298);
            Window = GetWindow(v20, 5u);
            anonymous_namespace_::CreateAndInitializeAutoComplete(
              (__int64)Window,
              v22,
              -__CFSHR__(v18, 5),
              -__CFSHR__(v18, 6),
              v19);
          }
          else
          {
            v23 = GetDlgItem(a1, 12298);
            v24 = GetWindow(v23, 5u);
            anonymous_namespace_::CreateAndInitializeAutoComplete((__int64)v24, v25, 0, 0, 0LL);
          }
          return 1LL;
        }
      }
      else
      {
        CRunDlg::DestroyThemeData((HTHEME *)WindowLongPtrW);
        CRunDlg::InitThemeData((CRunDlg *)v9, a1);
      }
      return 0LL;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
      || !*(_QWORD *)(v9 + 72)
      || !__CFSHR__(*(_DWORD *)(v9 + 64), 6) )
    {
      return 0LL;
    }
    CRunDlg::DrawBackground((CRunDlg *)v9, a1, a3);
    return 1LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 72) )
  {
    return 0LL;
  }
  SetBkMode(a3, 1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && __CFSHR__(*(_DWORD *)(v9 + 64), 6)
    && a4 == GetDlgItem(a1, 12307) )
  {
    SetBkColor(a3, 0);
  }
  return *(_QWORD *)(v9 + 80);
}
