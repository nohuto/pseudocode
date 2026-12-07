/*
 * XREFs of ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callers:
 *     ?ArrangeGrid@CDefView@@UEAAJXZ
 *     ?AutoArrange@CDefView@@UEAAJXZ
 *     ?Select@CDefView@@UEAAJI@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_ShowHideListView@CDefView@@AEAAJXZ
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z
 *     ?DoRename@CDefView@@UEAAJXZ
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z
 *     ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z
 *     ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsMSHelpTopic@@YAHPEBG@Z
 *     ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?SaveViewState@CDefView@@UEAAJXZ
 *     ?SetGroupBy@CDefView@@UEAAJAEBU_tagpropertykey@@H@Z
 *     ?SetICIKeyModifiers@@YAXPEAK@Z
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DoCustomizeColumns
 *     HtmlHelpW
 *     memset_0
 *     RedoFromSite
 *     UndoFromSite
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_OnCommand(CDefView *this, int a2, __int64 a3)
{
  unsigned int v6; // r14d
  __int64 v7; // r8
  struct IContextMenu **v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  LONG *v12; // rbx
  LONG v13; // eax
  struct tagPOINT v14; // rcx
  void (*v15)(void); // rax
  int v16; // ecx
  unsigned int j; // eax
  const char *v18; // rdx
  IID *v19; // rcx
  __int64 v20; // rcx
  unsigned int DPIAdjustedLogicalSize; // esi
  __int16 v22; // dx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int16 v26; // dx
  HWND DesktopWindow; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  UINT v30; // r8d
  unsigned __int16 *v31; // rcx
  __int64 v32; // rdx
  HCURSOR CursorW; // rax
  HCURSOR v34; // rbx
  __int64 v35; // rcx
  const struct _GUID *v36; // rdx
  unsigned int v38; // edx
  const PROPERTYKEY *v39; // rdx
  __int64 v40; // r8
  unsigned int v41; // esi
  __int64 v42; // r8
  unsigned int i; // edx
  int v44; // eax
  struct IContextMenu *v45; // rsi
  const struct _GUID *v46; // rdx
  __int64 v47; // rcx
  struct _CMINVOKECOMMANDINFOEX v48; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v49; // [rsp+A0h] [rbp-60h] BYREF
  tagPOINT Points[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v51[24]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszFile[260]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v53[260]; // [rsp+2E8h] [rbp+1E8h] BYREF
  WCHAR pszStr1[64]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v6 = 3;
  while ( 1 )
  {
    v7 = 28727LL;
    if ( (unsigned int)(unsigned __int16)a2 - 31492 <= 0xFB || (unsigned int)(unsigned __int16)a2 - 30211 <= 0xFC )
    {
      CDefView::_ArrangeByCommandId(this, (unsigned __int16)a2);
      return 1LL;
    }
    if ( (unsigned int)(unsigned __int16)a2 - 31744 > 0x2F )
    {
      if ( (unsigned int)(unsigned __int16)a2 - 30464 <= 0x200 )
      {
        v45 = (struct IContextMenu *)*((_QWORD *)this + 82);
        if ( v45 )
        {
          ((void (__fastcall *)(_QWORD))v45->lpVtbl->AddRef)(*((_QWORD *)this + 82));
          ContextMenu_GetCommandStringVerb(v45, (unsigned __int16)a2 - 30464, pszStr1, 64);
          if ( StrCmpICW(pszStr1, L"rename") )
          {
            v48.cbSize = 104;
            memset_0(&v48.fMask, 0, 0x64uLL);
            v48.hwnd = (HWND)*((_QWORD *)this + 89);
            v48.lpVerb = (LPCSTR)(unsigned __int16)(a2 - 30464);
            v48.nShow = 1;
            v48.fMask = 0x4000000;
            v49.x = 0;
            v47 = *((_QWORD *)this + 162);
            if ( v47 )
            {
              if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v47 + 256LL))(
                     v47,
                     0xFFFFFFFFLL,
                     1LL,
                     0LL,
                     &v49) >= 0
                && v49.x != -1 )
              {
                *(_OWORD *)&Points[0].x = 0LL;
                if ( (int)CDefView::GetItemRect((CDefView *)((char *)this + 280), v49.x, (struct tagRECT *)Points) >= 0 )
                {
                  MapWindowPoints(*((HWND *)this + 91), 0LL, Points, 2u);
                  v48.ptInvoke.x = (Points[0].x + Points[1].x) / 2;
                  v48.ptInvoke.y = (Points[0].y + Points[1].y) / 2;
                  v48.fMask |= 0x20000000u;
                }
              }
            }
            SetICIKeyModifiers(&v48.fMask);
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4, 0) )
            {
              CDefView::_InvokeContextMenu(this, v45, &v48);
            }
          }
          else
          {
            CDefView::DoRename((struct IUnknown **)this + 1, v46);
          }
          IUnknown_SetSite((IUnknown *)v45, 0LL);
          ((void (__fastcall *)(struct IContextMenu *))v45->lpVtbl->Release)(v45);
          SafeRelease<IUpdatableItemSet>((__int64 *)this + 82);
        }
        return 0LL;
      }
      if ( (unsigned int)(unsigned __int16)a2 - 29184 <= 0xFF && *((_QWORD *)this + 116) )
      {
        if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4, 0) )
        {
          v9 = *((_QWORD *)this + 116);
          if ( v9 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
              v9,
              2LL,
              (unsigned int)(unsigned __int16)a2 - 29184,
              0LL);
          }
        }
        return 0LL;
      }
    }
    else
    {
      v8 = (struct IContextMenu **)((char *)this + 1464);
      if ( *((_QWORD *)this + 183) )
      {
        v48.cbSize = 104;
        memset_0(&v48.fMask, 0, 0x64uLL);
        v48.hwnd = (HWND)*((_QWORD *)this + 89);
        v48.lpVerb = (LPCSTR)(unsigned __int16)(a2 - 31744);
        v48.nShow = 1;
        v48.fMask = 0x4000000;
        CDefView::_InvokeContextMenu(this, *v8, &v48);
        IUnknown_SetSite((IUnknown *)*v8, 0LL);
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 183);
        v7 = 28727LL;
      }
    }
    if ( (unsigned __int16)a2 > 0x7037u )
    {
      if ( (unsigned __int16)a2 > 0x7073u )
      {
        if ( (unsigned __int16)a2 > 0x7402u )
        {
          if ( (unsigned __int16)a2 == 30208 || (unsigned __int16)a2 == 30209 )
          {
            Points[0].x = 0;
            memset(v51, 0, 20);
            if ( (*(int (__fastcall **)(_QWORD, _BYTE *, tagPOINT *))(**((_QWORD **)this + 173) + 24LL))(
                   *((_QWORD *)this + 173),
                   v51,
                   Points) >= 0 )
            {
              v41 = (_WORD)a2 == 30208;
              if ( Points[0].x != v41 )
              {
                v49.x = 0;
                CDefView::_GetCurrentSortColumnArray(this, (struct SORTCOLUMN *)&v48, v40, (unsigned int *)&v49);
                if ( v49.x && operator==((__int64)&v48, (__int64)v51) )
                {
                  for ( i = 0; i < (unsigned int)v42; ++i )
                  {
                    v44 = -1;
                    if ( *((_DWORD *)&v48.lpVerb + 6 * i + 1) != 1 )
                    {
                      v44 = 1;
                    }
                    *((_DWORD *)&v48.lpVerb + 6 * i + 1) = v44;
                  }
                  v49 = 0LL;
                  if ( (int)CreateSortColumnArray(
                              0LL,
                              (__int64)&v48,
                              v42,
                              (__int64)&GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                              (__int64)&v49) >= 0 )
                  {
                    CDefView::_ApplyArrangeBy(
                      this,
                      *(struct ISortColumnArray **)&v49,
                      (const struct _tagpropertykey *)v51,
                      v41,
                      &PKEY_Null);
                  }
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v49);
                }
                else
                {
                  (*(void (__fastcall **)(_QWORD, _BYTE *, bool))(**((_QWORD **)this + 173) + 32LL))(
                    *((_QWORD *)this + 173),
                    v51,
                    (_WORD)a2 == 30208);
                }
              }
            }
            return 0LL;
          }
          if ( (unsigned __int16)a2 == 30210 )
          {
            CDefView::SetGroupBy((CDefView *)((char *)this + 8), &PKEY_Null);
            return 0LL;
          }
          if ( (unsigned int)(unsigned __int16)a2 - 31488 < 2 )
          {
            Points[0].x = 0;
            if ( CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, (int *)Points) )
            {
              if ( (_WORD)a2 == 31488 )
              {
                if ( Points[0].x )
                {
                  return 0LL;
                }
              }
              else if ( !Points[0].x )
              {
                return 0LL;
              }
              v39 = &PKEY_ItemDate;
            }
            else
            {
              memset(v51, 0, sizeof(v51));
              if ( (int)CDefView::OnGetSortColumn((__int64)this + 344, 1, (__int64)v51) < 0 )
              {
                return 0LL;
              }
              if ( (_WORD)a2 == 31489 )
              {
                if ( *(_DWORD *)&v51[20] == -1 )
                {
                  return 0LL;
                }
              }
              else if ( *(_DWORD *)&v51[20] != -1 )
              {
                return 0LL;
              }
              v39 = (const PROPERTYKEY *)v51;
            }
            CDefView::_DoColumnClicked(this, v39);
            return 0LL;
          }
          goto LABEL_170;
        }
        if ( (_WORD)a2 != 29698 )
        {
          if ( (unsigned __int16)a2 == 28803 )
          {
            if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
            {
              IUnknown_Exec(*((_QWORD *)this + 80), (__int64)&CGID_Explorer, 6LL, 0LL, 0LL, 0LL);
            }
            return 0LL;
          }
          if ( (unsigned __int16)a2 != 28817 )
          {
            switch ( (unsigned __int16)a2 )
            {
              case 0x7103u:
                v26 = 520;
                break;
              case 0x7104u:
                v25 = *((_QWORD *)this + 116);
                if ( v25 )
                {
                  (*(void (__fastcall **)(__int64, __int64, const GUID *))(*(_QWORD *)v25 + 24LL))(
                    v25,
                    95LL,
                    &FOLDERTYPEID_Invalid);
                }
                CDefView::_FireFolderTypeKnownEvent(this);
                v26 = 136;
                break;
              case 0x7105u:
                CDefView::SaveViewState(this);
                v49 = 0LL;
                if ( !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 89), 1610612745LL, 0LL, 0LL)
                  && !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 89), 1610612738LL, 0LL, 0LL) )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
                  if ( CDefView::QueryService(
                         (CDefView *)((char *)this + 200),
                         (const struct _GUID *)&SID_STopLevelBrowser,
                         &GUID_000214e2_0000_0000_c000_000000000046,
                         (void **)&v49) >= 0 )
                  {
                    memset(v51, 0, sizeof(v51));
                    strcpy(v51, "\v");
                    *(_WORD *)&v51[8] = 0;
                    IUnknown_Exec(*(_QWORD *)&v49, (__int64)&CGID_Explorer, 58LL, 0LL, (__int64)v51, 0LL);
                    LOWORD(Points[0].x) = 0;
                    BYTE2(Points[0].x) = 0;
                    (*(void (__fastcall **)(struct tagPOINT, tagPOINT *, __int64))(**(_QWORD **)&v49 + 88LL))(
                      v49,
                      Points,
                      4098LL);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
                return 0LL;
              case 0x7106u:
                CDefView::_ReloadView((unsigned __int64)this, 256);
                return 0LL;
              default:
                goto LABEL_170;
            }
            CDefView::_RefreshView((unsigned __int64)this, v26, v7);
            return 0LL;
          }
          if ( !*((_QWORD *)this + 81) )
          {
            FireHelpEntryDataPoint(L"HELP_ENTRY_ID_COMMAND_MODULE_HELP_BUTTON");
            memset_0(pszFile, 0, 0x410uLL);
            DesktopWindow = GetDesktopWindow();
            StringCchCopyW(pszFile, 0x104uLL, L"windows.chm");
            v53[0] = 0;
            if ( (int)CDefView::_CallCBWithFolderTypeFallback(this, v28, v29, (__int64)pszFile) < 0 )
            {
              v31 = L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe";
            }
            else
            {
              if ( !(unsigned int)IsMSHelpTopic(v53) )
              {
                HtmlHelpW(DesktopWindow, pszFile, v30, (unsigned __int64)v53 & -(__int64)(v53[0] != 0));
                return 0LL;
              }
              v31 = v53;
            }
            LaunchMSHelpTopic(v31);
          }
          return 0LL;
        }
      }
      else if ( (_WORD)a2 != 28787 )
      {
        if ( (unsigned __int16)a2 <= 0x7051u )
        {
          if ( (_WORD)a2 != 28753
            && (unsigned __int16)a2 != 28747
            && (unsigned __int16)a2 != 28748
            && (unsigned __int16)a2 != 28749
            && (unsigned __int16)a2 != 28750
            && (unsigned int)(unsigned __int16)a2 - 28751 > 1 )
          {
            goto LABEL_170;
          }
LABEL_94:
          v20 = *((_QWORD *)this + 162);
          if ( v20 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 336LL))(v20);
          }
          if ( (unsigned __int16)a2 == 28747 )
          {
            v6 = 4;
          }
          else
          {
            if ( (unsigned __int16)a2 != 28748 )
            {
              switch ( (unsigned __int16)a2 )
              {
                case 0x704Du:
                  v6 = 5;
                  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
                  {
                    DPIAdjustedLogicalSize = 256;
                  }
                  else
                  {
                    DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(*((HWND *)this + 89), 256, 0);
                  }
                  break;
                case 0x704Eu:
                  goto LABEL_124;
                case 0x704Fu:
                  v6 = 5;
                  DPIAdjustedLogicalSize = 96;
                  break;
                case 0x7050u:
                  v6 = 5;
                  v20 = (*((_DWORD *)this + 222) & 0x10000000) != 0 ? 0x10 : 0;
                  DPIAdjustedLogicalSize = v20 + 16;
                  break;
                case 0x7051u:
                  DPIAdjustedLogicalSize = 16;
                  break;
                case 0x7052u:
                  DPIAdjustedLogicalSize = 32;
                  v6 = 8;
                  break;
                default:
LABEL_124:
                  v6 = 5;
                  DPIAdjustedLogicalSize = 48;
                  break;
              }
LABEL_131:
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
              {
                if ( v6 == 5 )
                {
                  if ( HIWORD(a2) )
                  {
                    DesktopIconLayoutTelemetry::GridSizeChangeFromKeyboard(v20);
                  }
                  else
                  {
                    DesktopIconLayoutTelemetry::GridSizeChangeFromContextMenu(v20);
                  }
                  goto LABEL_136;
                }
              }
              else
              {
LABEL_136:
                CDefView::_SwitchToViewModeAndIconSize(this, v6, DPIAdjustedLogicalSize);
              }
              return 0LL;
            }
            v6 = 6;
          }
          DPIAdjustedLogicalSize = -1;
          goto LABEL_131;
        }
        if ( (unsigned __int16)a2 == 28754 )
        {
          goto LABEL_94;
        }
        if ( (unsigned __int16)a2 == 28755 )
        {
          v24 = *((_QWORD *)this + 162);
          if ( !v24 )
          {
            return 0LL;
          }
          v15 = *(void (**)(void))(*(_QWORD *)v24 + 360LL);
        }
        else
        {
          if ( (unsigned __int16)a2 != 28756 )
          {
            if ( (unsigned __int16)a2 == 28759 )
            {
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
              {
                DesktopIconLayoutTelemetry::GridSizeChangeFromZoom(28705LL);
              }
              v22 = 1;
            }
            else
            {
              if ( (unsigned __int16)a2 != 28760 )
              {
                goto LABEL_170;
              }
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
              {
                DesktopIconLayoutTelemetry::GridSizeChangeFromZoom(28705LL);
              }
              v22 = -1;
            }
            CDefView::OnScrollImageSize((struct IViewSettings **)this + 43, v22);
            return 0LL;
          }
          v23 = *((_QWORD *)this + 162);
          if ( !v23 )
          {
            return 0LL;
          }
          v15 = *(void (**)(void))(*(_QWORD *)v23 + 368LL);
        }
LABEL_44:
        v15();
        return 0LL;
      }
      IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 173), 0x1000u);
      CDefView::_ShowHideListView(this);
      return 0LL;
    }
    if ( (_WORD)a2 == 28727 )
    {
      CDefView::ToggleHideFilenames((struct IViewSettings **)this);
      return 0LL;
    }
    if ( (unsigned __int16)a2 <= 0x7021u )
    {
      break;
    }
    if ( (unsigned __int16)a2 > 0x702Eu )
    {
      if ( (unsigned __int16)a2 == 28720 )
      {
        goto LABEL_26;
      }
      if ( (unsigned __int16)a2 != 28721 )
      {
        if ( (unsigned __int16)a2 == 28722 )
        {
          CDefView::_InvokeCustomization(this);
        }
        else
        {
          if ( (unsigned __int16)a2 != 28723 )
          {
            goto LABEL_170;
          }
          DoCustomizeColumns(*((HWND *)this + 89), (IUnknown *)this);
        }
        return 0LL;
      }
      if ( !a3 )
      {
        return 0LL;
      }
      v11 = *(_QWORD *)(a3 + 8);
      if ( !v11 )
      {
        return 0LL;
      }
      v12 = *(LONG **)(v11 + 8);
      if ( !v12 )
      {
        return 0LL;
      }
      Points[0] = 0LL;
      if ( (int)CDefView::_Create_BackgrndHMENU(this, 0x7002u, (const struct _GUID *)0x7037, (void **)Points) < 0 )
      {
        return 0LL;
      }
      if ( GetSystemMetrics(40) )
      {
        v13 = v12[2];
      }
      else
      {
        v13 = *v12;
      }
      v49.x = v13;
      v49.y = v12[3];
      CDefView::DoContextMenuPopup((CDefView *)((char *)this + 152), *(struct IUnknown **)Points, 32, v49);
      v14 = Points[0];
      goto LABEL_43;
    }
    if ( (_WORD)a2 != 28718 )
    {
      if ( (unsigned __int16)a2 != 28713
        && (unsigned __int16)a2 != 28714
        && (unsigned __int16)a2 != 28715
        && (unsigned int)(unsigned __int16)a2 - 28716 > 1 )
      {
        goto LABEL_170;
      }
LABEL_26:
      v10 = *((_QWORD *)this + 162);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 336LL))(v10);
      }
      CDefView::SetViewModeAndIconSize((CDefView *)((char *)this + 8), (unsigned __int16)a2 - 28712, -1);
      return 0LL;
    }
    if ( !a3 || !(unsigned int)IsAppCompatModeEnabled(3LL) )
    {
      goto LABEL_26;
    }
    a2 = 28721;
  }
  if ( (_WORD)a2 == 28705 )
  {
    goto LABEL_73;
  }
  if ( (unsigned __int16)a2 > 0x701Au )
  {
    if ( (unsigned __int16)a2 == 28699 )
    {
      if ( (*((_BYTE *)this + 888) & 0x20) == 0 )
      {
        UndoFromSite((IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)), 28718LL, 28727LL);
        return 0LL;
      }
      goto LABEL_71;
    }
    if ( (unsigned __int16)a2 == 28700 )
    {
      goto LABEL_52;
    }
    if ( (unsigned __int16)a2 != 28702 && (unsigned __int16)a2 != 28703 )
    {
      if ( (unsigned __int16)a2 != 28704 )
      {
        goto LABEL_170;
      }
      if ( (*((_BYTE *)this + 888) & 0x20) == 0 )
      {
        RedoFromSite((IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)), 28718LL, 28727LL);
        return 0LL;
      }
LABEL_71:
      MessageBeep(0);
      return 0LL;
    }
LABEL_73:
    if ( (*((_BYTE *)this + 888) & 0x20) != 0 )
    {
      goto LABEL_71;
    }
    v49 = 0LL;
    if ( (unsigned int)CDefView::_ZoneCheckFrame(this, 4, 0)
      || (int)CDefView::_GetSelection(this, 1, (struct IShellItemArray **)&v49) < 0 )
    {
      return 0LL;
    }
    switch ( (_WORD)a2 )
    {
      case 0x701E:
        v18 = "copyto";
        v19 = &CLSID_CopyToMenu;
        break;
      case 0x701F:
        v18 = "moveto";
        v19 = &CLSID_MoveToMenu;
        break;
      case 0x7021:
        v18 = "copyaspath";
        v19 = &CLSID_CopyAsPathMenu;
        break;
      default:
LABEL_83:
        v14 = v49;
LABEL_43:
        v15 = *(void (**)(void))(**(_QWORD **)&v14 + 16LL);
        goto LABEL_44;
    }
    _InvokeSpecificContextMenuVerb(v19, v18, *(struct IShellItemArray **)&v49, (struct IUnknown *)this);
    goto LABEL_83;
  }
  if ( (_WORD)a2 == 28698 || (unsigned __int16)a2 == 28688 || (unsigned __int16)a2 == 28689 )
  {
    goto LABEL_52;
  }
  if ( (unsigned __int16)a2 == 28691 )
  {
    if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
    {
      return 0LL;
    }
LABEL_52:
    if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4, 0)
      && !(unsigned int)CDefView::_AllowEditCommand((IUnknown *)this, (unsigned __int16)a2)
      && a3 )
    {
      v16 = 0;
      for ( j = 0; j < 5; ++j )
      {
        if ( dword_180666EB8[2 * j] == (unsigned __int16)a2 )
        {
          v16 = dword_180666EB8[2 * j + 1];
          break;
        }
      }
      *(_DWORD *)(a3 + 16) = v16;
    }
    return 0LL;
  }
  if ( (unsigned int)(unsigned __int16)a2 - 28696 <= 1 )
  {
    goto LABEL_52;
  }
LABEL_170:
  switch ( (unsigned __int16)a2 )
  {
    case 0x7071u:
      v38 = 1;
      goto LABEL_193;
    case 0x7072u:
    case 0x7074u:
      v38 = 4;
LABEL_193:
      IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 173), v38);
      return 0LL;
    case 0x7004u:
      v32 = 3LL;
      goto LABEL_190;
    case 0x7005u:
      return (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 4LL);
    case 0x7012u:
      if ( (unsigned int)CDefView::_AllowEditCommand((IUnknown *)this, 28690) )
      {
        CDefView::DoRename((struct IUnknown **)this + 1, v36);
      }
      return 0LL;
    case 0x7023u:
      if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        v35 = *((_QWORD *)this + 116);
        if ( !v35
          || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v35 + 24LL))(v35, 35LL, 0LL) != 1 )
        {
          CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v49, *((struct IUnknown **)this + 80));
          CDefView::_ViewWindowSetFocus(this);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 1LL);
          CAutoWaitCursor::~CAutoWaitCursor((HCURSOR *)&v49);
        }
      }
      return 0LL;
    case 0x7024u:
      if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v34 = SetCursor(CursorW);
        CDefView::_ViewWindowSetFocus(this);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 2LL);
        SetCursor(v34);
      }
      return 0LL;
    case 0x7025u:
      v32 = 0LL;
LABEL_190:
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), v32);
      return 0LL;
  }
  return 1LL;
}
