/*
 * XREFs of ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z
 *     ?_OnClipboardChange@CDefView@@AEAA_JXZ
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnContextMenu@CDefView@@AEAAX_J@Z
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 *     ?_OnItemMoved@CDefView@@AEAAXXZ
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnPrepareDone@CDefView@@AEAAJJ@Z
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnThemeChange@CDefView@@AEAAXXZ
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_PaintErrMsg@CDefView@@AEAAXPEAUHWND__@@@Z
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_SetFocus@CDefView@@AEAAXXZ
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ
 *     ?GridSizeChangeFromScroll@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?OnDPIChanged@CDefView@@AEAAXXZ
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?Release@CDefView@@UEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_50f834271842d8fa4f8f027d4eef8ec2_::operator()
 *     IconCacheFlush
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CDefView::WndProc(CDefView *this, HWND a2, __int64 a3, unsigned __int64 a4, HGESTUREINFO lParam)
{
  UINT v6; // r14d
  unsigned int v8; // r13d
  LRESULT v9; // r12
  int v10; // eax
  HWND v11; // rcx
  __int64 SysColorBrush; // rax
  int (__fastcall ***v13)(_QWORD, GUID *, tagGESTURECONFIG *); // rcx
  COLORREF SysColor; // eax
  HBRUSH SolidBrush; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  HWND v19; // rcx
  int v20; // eax
  HWND v21; // rcx
  __int64 v22; // rcx
  void (*v23)(void); // rax
  int v24; // eax
  HWND v25; // rcx
  int v26; // ecx
  char v28; // bl
  int v29; // ebx
  LPARAM v30; // rax
  bool v31; // zf
  COLORREF v32; // eax
  HWND v33; // rax
  HWND v34; // rcx
  __int64 v35; // rcx
  HWND Parent; // rcx
  UINT v37; // edx
  HWND v38; // rcx
  HWND v39; // rcx
  int KeyStateFlagsFromKeyState; // eax
  int v41; // ebx
  HGESTUREINFO v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rcx
  HWND hWndRemove; // [rsp+38h] [rbp-69h] BYREF
  int v46; // [rsp+40h] [rbp-61h] BYREF
  int v47; // [rsp+44h] [rbp-5Dh] BYREF
  tagGESTURECONFIG pGestureConfig; // [rsp+48h] [rbp-59h] BYREF
  tagGESTUREINFO pGestureInfo; // [rsp+58h] [rbp-49h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-11h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+57h]

  v6 = a3;
  hWndRemove = a2;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  if ( (unsigned int)a3 <= 0x20A )
  {
    if ( (_DWORD)a3 == 522 )
    {
      if ( (a4 & 8) != 0 )
      {
        if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
        {
          DesktopIconLayoutTelemetry::GridSizeChangeFromScroll(522LL);
        }
        CDefView::OnScrollImageSize((struct IViewSettings **)this + 43, SWORD1(a4));
        goto LABEL_224;
      }
      goto LABEL_163;
    }
    if ( (unsigned int)a3 <= 0x53 )
    {
      if ( (_DWORD)a3 != 83 )
      {
        if ( (unsigned int)a3 <= 0x14 )
        {
          if ( (_DWORD)a3 != 20 )
          {
            switch ( (_DWORD)a3 )
            {
              case 1:
                SysColorBrush = CDefView::_OnCreate(this, (HINSTANCE)hWndRemove);
                break;
              case 2:
                CDefView::_DestroyView(this, 0);
                IUnknown_SetSite(*((IUnknown **)this + 82), 0LL);
                SafeRelease<IUpdatableItemSet>((IUnknown *)this + 82);
                IUnknown_SetSite(*((IUnknown **)this + 183), 0LL);
                SafeRelease<IUpdatableItemSet>((IUnknown *)this + 183);
                if ( (*((_BYTE *)this + 888) & 8) != 0 )
                {
                  ChangeClipboardChain(hWndRemove, *((HWND *)this + 115));
                  *((_DWORD *)this + 222) &= ~8u;
                  *((_QWORD *)this + 115) = 0LL;
                }
                SafeRelease<IUpdatableItemSet>((IUnknown *)this + 100);
                CDefView::SetAutomationObject((CDefView *)((char *)this + 24), 0LL);
                goto LABEL_224;
              case 5:
                SysColorBrush = CDefView::_OnSizeChanged(this, hWndRemove);
                break;
              case 6:
                if ( !a4 )
                {
                  v11 = (HWND)*((_QWORD *)this + 91);
                  if ( v11 )
                  {
                    UpdateWindow(v11);
                  }
                }
                CDefView::_UpdateCollectionPriority(this);
                goto LABEL_224;
              case 7:
                if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
                {
                  CDefView::_SetFocus(this);
                }
                goto LABEL_224;
              case 0xA:
                *((_DWORD *)this + 222) &= ~0x40u;
                *((_DWORD *)this + 222) |= a4 == 0 ? 0x40 : 0;
                goto LABEL_224;
              case 0xF:
                if ( (*((_DWORD *)this + 222) & 0x400) != 0 )
                {
                  CDefView::_PaintErrMsg((CDefView *)0x20A, a2);
                  goto LABEL_224;
                }
                goto LABEL_163;
              default:
                goto LABEL_207;
            }
            goto LABEL_24;
          }
          *(_QWORD *)&pGestureConfig.dwID = 0LL;
          if ( (*((_DWORD *)this + 222) & 0x20000) != 0 )
          {
            goto LABEL_42;
          }
          v13 = (int (__fastcall ***)(_QWORD, GUID *, tagGESTURECONFIG *))*((_QWORD *)this + 162);
          if ( !v13 || (**v13)(v13, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &pGestureConfig) < 0 )
          {
            goto LABEL_42;
          }
          v46 = 0;
          if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)&pGestureConfig.dwID + 40LL))(
                 *(_QWORD *)&pGestureConfig.dwID,
                 2LL,
                 &v46) < 0 )
          {
            v46 = -1;
          }
          v47 = 0;
          if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 162) + 48LL))(*((_QWORD *)this + 162), &v47) >= 0
            && v47 )
          {
            if ( DrawTransparentBackground((__int64)hWndRemove, a4) )
            {
LABEL_42:
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pGestureConfig);
              v9 = 1LL;
LABEL_43:
              v10 = 0;
              goto LABEL_225;
            }
            SysColor = GetSysColor(5);
            v46 = SysColor;
          }
          else
          {
            SysColor = v46;
          }
          SolidBrush = CreateSolidBrush(SysColor);
          if ( SolidBrush )
          {
            Rect = 0LL;
            GetClientRect(hWndRemove, &Rect);
            FillRect((HDC)a4, &Rect, SolidBrush);
            DeleteObject(SolidBrush);
          }
          goto LABEL_42;
        }
        if ( (_DWORD)a3 == 21 )
        {
          CDefView::_SetViewColors(this);
          v21 = (HWND)*((_QWORD *)this + 91);
          if ( v21 )
          {
            SendMessageW(v21, 0x15u, a4, (LPARAM)lParam);
          }
          goto LABEL_224;
        }
        if ( (_DWORD)a3 == 26 )
        {
          if ( !a4 && !lParam )
          {
            SetPreferredAppMode(1LL);
          }
          CDefView::_OnWinIniChange(this, a4, (const unsigned __int16 *)lParam);
          v19 = (HWND)*((_QWORD *)this + 91);
          if ( v19 )
          {
            SendMessageW(v19, 0x1Au, a4, (LPARAM)lParam);
          }
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
            `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
            0);
          if ( !CImmersiveColor::IsColorSchemeChangeMessage(26, (const WCHAR *)lParam) )
          {
            goto LABEL_224;
          }
          *(_QWORD *)&pGestureConfig.dwID = &hWndRemove;
          *(_QWORD *)&pGestureInfo.cbSize = retaddr;
          *(_QWORD *)&pGestureInfo.dwID = "shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp";
          pGestureInfo.hwndTarget = (HWND)"DefView_FlushHandles";
          pGestureInfo.ptsLocation.x = 8573;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
            `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
            0x67u);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&Rect);
          v20 = lambda_50f834271842d8fa4f8f027d4eef8ec2_::operator()((HWND **)&pGestureConfig);
          if ( v20 < 0 )
          {
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v20,
              (__int64)&Rect,
              (struct wil::ThreadErrorContext *)0x9EA665,
              (__int64)&pGestureInfo);
          }
          if ( *(_QWORD *)&Rect.left )
          {
            *(_DWORD *)(*(_QWORD *)&Rect.left + 16LL) = Rect.bottom;
          }
          goto LABEL_43;
        }
        if ( (_DWORD)a3 != 29 )
        {
          if ( (_DWORD)a3 != 43 && (_DWORD)a3 != 44 )
          {
            if ( (_DWORD)a3 == 52 )
            {
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
              {
                CDefView::_SetViewColors(this);
              }
              goto LABEL_224;
            }
            goto LABEL_207;
          }
LABEL_77:
          v9 = CDefView::_OnMenuMessage(this, hWndRemove, a3, (HWND)a4, lParam);
          v10 = 0;
          goto LABEL_208;
        }
        v16 = *((_QWORD *)this + 116);
        if ( !v16 )
        {
          goto LABEL_224;
        }
        v17 = 0LL;
        v18 = 107LL;
LABEL_54:
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v18, v17);
        goto LABEL_224;
      }
      if ( !*((_QWORD *)this + 81) )
      {
        v9 = 1LL;
        goto LABEL_225;
      }
LABEL_163:
      v10 = 1;
      goto LABEL_225;
    }
    if ( (unsigned int)a3 <= 0x119 )
    {
      if ( (_DWORD)a3 != 281 )
      {
        switch ( (_DWORD)a3 )
        {
          case 0x7B:
            if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
            {
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              {
                McGenEventWrite_EtwEventWriteTransfer(
                  522LL,
                  &Shell32_DefView_RightClickContextMenu_Info,
                  a3,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)&Rect);
              }
              tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::start(
                (volatile signed __int32 **)this + 197,
                &Rect);
              CDefView::_OnContextMenu(this, (__int64)lParam);
              v28 = *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                                  (volatile signed __int32 **)this + 197,
                                  (volatile signed __int32 **)&pGestureConfig)
                    + 283);
              tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((volatile signed __int32 **)&pGestureConfig);
              if ( !v28 )
              {
                tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)this + 197);
              }
            }
            goto LABEL_224;
          case 0x82:
            *((_QWORD *)this + 90) = 0LL;
            SetWindowLongPtrW(hWndRemove, 0, 0LL);
            IconCacheFlush(0LL);
            CDefView::Release(this);
            goto LABEL_224;
          case 0x111:
            return CDefView::_OnCommand(this, a4, (__int64)lParam);
        }
        if ( (_DWORD)a3 != 275 )
        {
          if ( (_DWORD)a3 != 278 )
          {
            if ( (_DWORD)a3 == 279 )
            {
              goto LABEL_77;
            }
LABEL_207:
            v10 = 1;
LABEL_208:
            if ( !v6 )
            {
LABEL_209:
              if ( v10 )
              {
                return DefWindowProcW(hWndRemove, v6, a4, (LPARAM)lParam);
              }
              return v9;
            }
            goto LABEL_225;
          }
          v22 = *((_QWORD *)this + 162);
          if ( !v22 )
          {
            goto LABEL_224;
          }
          v23 = *(void (**)(void))(*(_QWORD *)v22 + 336LL);
LABEL_80:
          v23();
          goto LABEL_224;
        }
        KillTimer(hWndRemove, (unsigned int)a4);
        v24 = *((_DWORD *)this + 222);
        if ( (v24 & 0x20000) != 0 )
        {
          goto LABEL_224;
        }
        if ( a4 != 1 )
        {
          switch ( a4 )
          {
            case 2uLL:
              CDefView::_OnDelayedSelectionChange((HWND *)this);
              break;
            case 3uLL:
              KillTimer(*((HWND *)this + 90), 3uLL);
              v26 = *((_DWORD *)this + 222);
              *((_DWORD *)this + 222) = v26 & 0xFFDFFFFF;
              if ( (v26 & 0x400000) != 0 )
              {
                *((_DWORD *)this + 222) = v26 & 0xFF9FFFFF;
                CDefView::_OnDelayedContentsChanged(this);
              }
              break;
            case 6uLL:
              CDefView::_OnDelayedColumnsChanged((__int64)this, *((_DWORD *)this + 350));
              break;
            case 5uLL:
              CDefView::_OnDelayedFilterContents_Old(this, 0);
              break;
            case 0xBuLL:
              CDefView::_ProcessDelayActivationWorker((PCSTR *)this);
              break;
          }
          goto LABEL_224;
        }
        if ( (v24 & 0x8000) == 0 )
        {
LABEL_224:
          v10 = 0;
          goto LABEL_225;
        }
        *((_DWORD *)this + 222) = v24 & 0xFFFF7FFF;
        v25 = (HWND)*((_QWORD *)this + 90);
LABEL_85:
        PostMessageW(v25, 0x100u, 0x74uLL, 0LL);
        goto LABEL_224;
      }
      if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
      {
        goto LABEL_163;
      }
      memset(&pGestureInfo, 0, sizeof(pGestureInfo));
      pGestureInfo.cbSize = 56;
      if ( !GetGestureInfo(lParam, &pGestureInfo) )
      {
        goto LABEL_224;
      }
      if ( pGestureInfo.dwID != 3 )
      {
        goto LABEL_163;
      }
      CloseGestureInfoHandle(lParam);
LABEL_109:
      v9 = 1LL;
      goto LABEL_25;
    }
    if ( (_DWORD)a3 == 282 )
    {
      if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
      {
        goto LABEL_163;
      }
      v33 = (HWND)*((_QWORD *)this + 91);
      if ( !v33 )
      {
        goto LABEL_224;
      }
      v34 = (HWND)*((_QWORD *)lParam + 1);
      if ( v34 != *((HWND *)this + 90) && v34 != v33 )
      {
        goto LABEL_224;
      }
      *(_QWORD *)&pGestureConfig.dwID = 3LL;
      pGestureConfig.dwBlock = 1;
      SetGestureConfig(v34, 0, 1u, &pGestureConfig, 0xCu);
      goto LABEL_109;
    }
    if ( (_DWORD)a3 == 288 )
    {
      goto LABEL_77;
    }
    if ( (_DWORD)a3 != 312 )
    {
      if ( (_DWORD)a3 == 514 )
      {
        if ( (*((_DWORD *)this + 222) & 0x400) == 0 )
        {
          goto LABEL_163;
        }
        v25 = hWndRemove;
        goto LABEL_85;
      }
      v29 = 2;
      if ( (unsigned int)(a3 - 516) > 1 )
      {
        goto LABEL_207;
      }
      v30 = GetMessageExtraInfo() & 0xFF515780LL;
      *((_BYTE *)this + 1124) = v30 == 4283520896LL;
      if ( v30 != 4283520896LL )
      {
        v29 = 0;
        if ( (GetMessageExtraInfo() & 0xFF515700LL) == 0xFF515700LL )
        {
          v29 = 4;
        }
      }
      *((_DWORD *)this + 282) = v29;
      v31 = (*((_DWORD *)this + 222) & 0x10000000) == 0;
LABEL_162:
      if ( v31 )
      {
        goto LABEL_224;
      }
      goto LABEL_163;
    }
    v32 = GetSysColor(5);
    SetBkColor((HDC)a4, v32);
    SysColorBrush = (__int64)GetSysColorBrush(5);
    goto LABEL_24;
  }
  if ( (unsigned int)a3 <= 0x4A5 )
  {
    if ( (_DWORD)a3 == 1189 )
    {
      v16 = *((_QWORD *)this + 116);
      if ( !v16 )
      {
        goto LABEL_225;
      }
      v17 = *((_QWORD *)this + 90);
      v18 = 74LL;
      goto LABEL_54;
    }
    if ( (unsigned int)a3 > 0x319 )
    {
      switch ( (_DWORD)a3 )
      {
        case 0x31A:
          if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
          {
            CDefView::_OnThemeChange(this);
          }
          goto LABEL_224;
        case 0x401:
          CDefView::SelectItem((IShellFolder **)this, (const ITEMIDLIST *)lParam, a4);
          goto LABEL_224;
        case 0x405:
          v42 = lParam;
          if ( a4 )
          {
            do
            {
              CDefView::SelectAndPositionItem(
                (IShellFolder **)this,
                *(LPCITEMIDLIST *)v42,
                *((_DWORD *)v42 + 2),
                (struct tagPOINT *)((unsigned __int64)(v42 + 4) & -(__int64)(*((_DWORD *)v42 + 3) != 0)));
              v42 += 6;
              ++v8;
            }
            while ( v8 < a4 );
          }
          goto LABEL_224;
        case 0x4A1:
          CDefView::_FireFolderTypeKnownEvent(this);
          if ( *((_DWORD *)this + 132) )
          {
            v41 = *((_DWORD *)this + 186);
            CDefView::_SetUpMenus(this, v41);
            *((_DWORD *)this + 186) = v41;
          }
          goto LABEL_224;
        case 0x4A3:
          CDefView::_OnSelectionOrFocusChanged(this);
          goto LABEL_224;
        case 0x4A4:
          CDefView::_OnEnumDoneMessage(this);
          goto LABEL_224;
      }
      goto LABEL_207;
    }
    switch ( (_DWORD)a3 )
    {
      case 0x319:
        if ( (WORD1(lParam) & 0xFFF) != 0xE )
        {
          goto LABEL_163;
        }
        KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
        v31 = (unsigned int)CDefView::_InvokeContextMenuVerbOnSelection(this, "play", KeyStateFlagsFromKeyState) == 0;
        goto LABEL_162;
      case 0x2E2:
        CDefView::OnDPIChanged(this);
        goto LABEL_224;
      case 0x308:
        v39 = (HWND)*((_QWORD *)this + 115);
        if ( v39 )
        {
          if ( v39 == *((HWND *)this + 90) )
          {
            *((_QWORD *)this + 115) = 0LL;
          }
          else
          {
            SendMessageW(v39, 0x308u, a4, (LPARAM)lParam);
          }
        }
        if ( (*((_BYTE *)this + 888) & 8) == 0 )
        {
          goto LABEL_224;
        }
        SysColorBrush = CDefView::_OnClipboardChange(this);
        break;
      default:
        switch ( (_DWORD)a3 )
        {
          case 0x30D:
            Parent = (HWND)*((_QWORD *)this + 115);
            if ( (HWND)a4 == Parent )
            {
              *((_QWORD *)this + 115) = lParam;
              if ( lParam == *((HGESTUREINFO *)this + 90) )
              {
                *((_QWORD *)this + 115) = 0LL;
              }
              goto LABEL_109;
            }
            if ( !Parent )
            {
              goto LABEL_224;
            }
            v37 = 781;
            break;
          case 0x30F:
            goto LABEL_224;
          case 0x311:
            v38 = (HWND)*((_QWORD *)this + 91);
            if ( v38 )
            {
              InvalidateRect(v38, 0LL, 0);
            }
            goto LABEL_109;
          case 0x318:
            v47 = 0;
            v35 = *((_QWORD *)this + 162);
            if ( !v35 || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 48LL))(v35, &v47) < 0 || !v47 )
            {
              goto LABEL_224;
            }
            Parent = GetParent(hWndRemove);
            v37 = 792;
            break;
          default:
            goto LABEL_207;
        }
        SysColorBrush = SendMessageW(Parent, v37, a4, (LPARAM)lParam);
        break;
    }
LABEL_24:
    v9 = SysColorBrush;
LABEL_25:
    v10 = 0;
    goto LABEL_225;
  }
  if ( (unsigned int)a3 > 0x4B0 )
  {
    if ( (_DWORD)a3 == 1201 )
    {
      if ( *((_DWORD *)this + 336) && *((_DWORD *)this + 250) == (_DWORD)lParam )
      {
        CDefView::_OnCollectionCreated(this);
      }
      goto LABEL_224;
    }
    if ( (_DWORD)a3 != 1202 )
    {
      if ( (_DWORD)a3 == 1203 )
      {
        CDefView::_OnItemMoved(this);
        goto LABEL_224;
      }
      if ( (_DWORD)a3 == 1206 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::GetImpl'::`2'::impl,
          1u,
          0);
        *((_DWORD *)this + 222) |= 0x4000000u;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 173) + 296LL))(*((_QWORD *)this + 173));
        *((_DWORD *)this + 222) &= ~0x4000000u;
        goto LABEL_224;
      }
      if ( (_DWORD)a3 != 1207 )
      {
        if ( (_DWORD)a3 == 1208 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::GetImpl'::`2'::impl)
            && (_DWORD)a4 == *((_DWORD *)this + 525) )
          {
            *((_BYTE *)this + 2097) = lParam == (HGESTUREINFO)1;
            *((_BYTE *)this + 2098) = 1;
          }
          goto LABEL_224;
        }
        goto LABEL_207;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56860052>::GetImpl'::`2'::impl);
      v43 = *((_QWORD *)this + 162);
      if ( !v43 )
      {
        goto LABEL_224;
      }
      v23 = *(void (**)(void))(*(_QWORD *)v43 + 320LL);
      goto LABEL_80;
    }
    if ( !CDefView::IsGroupView((CDefView *)((char *)this + 416)) )
    {
      goto LABEL_224;
    }
LABEL_191:
    if ( a4 == *((_QWORD *)this + 165) )
    {
      CDefView::_OnItemCountChanged(this);
    }
    goto LABEL_224;
  }
  if ( (_DWORD)a3 != 1200 )
  {
    switch ( (_DWORD)a3 )
    {
      case 0x4A6:
        if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
        {
          CDefView::_ReloadView((unsigned __int64)this, 23);
        }
        goto LABEL_224;
      case 0x4A8:
        CDefView::HandleRenameComplete(this, (__int64)lParam);
        goto LABEL_224;
      case 0x4AC:
        v23 = **(void (***)(void))lParam;
        goto LABEL_80;
      case 0x4AD:
        if ( a4 == *((_QWORD *)this + 165) )
        {
          CDefView::_OnPrepareDone(this, (int)lParam);
        }
        goto LABEL_224;
    }
    if ( (_DWORD)a3 != 1198 )
    {
      if ( (_DWORD)a3 == 1199 )
      {
        goto LABEL_224;
      }
      goto LABEL_207;
    }
    goto LABEL_191;
  }
  if ( a4 == *((_QWORD *)this + 165) )
  {
    CDefView::_OnItemCountDone(this);
    goto LABEL_224;
  }
LABEL_225:
  if ( v6 != *((_DWORD *)this + 517) )
  {
    goto LABEL_209;
  }
  v44 = *((_QWORD *)this + 162);
  if ( !v44 || !*((_BYTE *)this + 1960) )
  {
    goto LABEL_209;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 32LL))(v44);
  return v9;
}
