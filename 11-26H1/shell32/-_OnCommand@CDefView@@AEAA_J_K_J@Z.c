/*
 * XREFs of ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ArrangeGrid@CDefView@@UEAAJXZ @ 0x180335760 (-ArrangeGrid@CDefView@@UEAAJXZ.c)
 *     ?AutoArrange@CDefView@@UEAAJXZ @ 0x180335790 (-AutoArrange@CDefView@@UEAAJXZ.c)
 *     ?Select@CDefView@@UEAAJI@Z @ 0x180343C60 (-Select@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18003869C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18003B15C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18003BA5C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003E07C (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18003EB18 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18003EC50 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18003F038 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x180041D98 (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800461D8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1800B568C (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1800B5A8C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800B5E44 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D0FCC (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800EF4C0 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18016BBF8 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x180183900 (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x180183A60 (-_ViewWindowSetFocus@CDefView@@AEAAXXZ.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1801BA1B0 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801EC650 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18022AD0C (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802395C4 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802D5D54 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180336D70 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x180337340 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x180338314 (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z @ 0x18033CBF0 (-GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18033D850 (-GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18033D890 (-GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18033D910 (-GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z @ 0x18033E270 (-IViewSettings_ToggleFolderFlags@@YAXPEAUIViewSettings@@W4FOLDERFLAGS@@@Z.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x18033EA14 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1803408E0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetGroupBy@CDefView@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x180344590 (-SetGroupBy@CDefView@@UEAAJAEBU_tagpropertykey@@H@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1803449D0 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x18034568C (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180347410 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x180347684 (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x180348E0C (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x180349830 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x180349948 (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18034BD98 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     RedoFromSite @ 0x1803DD510 (RedoFromSite.c)
 *     UndoFromSite @ 0x1803DD59C (UndoFromSite.c)
 *     DoCustomizeColumns @ 0x18048469C (DoCustomizeColumns.c)
 *     HtmlHelpW @ 0x1805822E4 (HtmlHelpW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_OnCommand(CDefView *this, int a2, __int64 a3)
{
  enum FOLDERVIEWMODE v6; // r14d
  struct IContextMenu **v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  LONG *v11; // rbx
  LONG v12; // eax
  struct tagPOINT v13; // rcx
  void (*v14)(void); // rax
  int v15; // ecx
  unsigned int j; // eax
  const char *v17; // rdx
  IID *v18; // rcx
  __int64 v19; // rcx
  int DPIAdjustedLogicalSize; // esi
  __int16 v21; // dx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  HWND DesktopWindow; // rbx
  unsigned int v27; // edx
  unsigned __int64 v28; // r8
  UINT v29; // r8d
  unsigned __int16 *v30; // rcx
  __int64 v31; // rdx
  HCURSOR CursorW; // rax
  HCURSOR v33; // rbx
  __int64 v34; // rcx
  enum FOLDERFLAGS v36; // edx
  const PROPERTYKEY *v37; // rdx
  unsigned int v38; // r8d
  int v39; // esi
  __int64 v40; // r8
  unsigned int i; // edx
  int v42; // eax
  struct IContextMenu *v43; // rsi
  __int64 v44; // rcx
  struct _CMINVOKECOMMANDINFOEX v45; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v46; // [rsp+A0h] [rbp-60h] BYREF
  tagPOINT Points[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v48[24]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszFile[260]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v50[260]; // [rsp+2E8h] [rbp+1E8h] BYREF
  WCHAR pszStr1[64]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v6 = FVM_LIST;
  while ( 1 )
  {
    if ( (unsigned int)(unsigned __int16)a2 - 31492 <= 0xFB || (unsigned int)(unsigned __int16)a2 - 30211 <= 0xFC )
    {
      CDefView::_ArrangeByCommandId(this, (unsigned __int16)a2);
      return 1LL;
    }
    if ( (unsigned int)(unsigned __int16)a2 - 31744 > 0x2F )
    {
      if ( (unsigned int)(unsigned __int16)a2 - 30464 <= 0x200 )
      {
        v43 = (struct IContextMenu *)*((_QWORD *)this + 82);
        if ( v43 )
        {
          ((void (__fastcall *)(_QWORD))v43->lpVtbl->AddRef)(*((_QWORD *)this + 82));
          ContextMenu_GetCommandStringVerb(v43, (unsigned __int16)a2 - 30464, pszStr1, 64);
          if ( StrCmpICW(pszStr1, L"rename") )
          {
            v45.cbSize = 104;
            memset_0(&v45.fMask, 0, 0x64uLL);
            v45.hwnd = (HWND)*((_QWORD *)this + 89);
            v45.lpVerb = (LPCSTR)(unsigned __int16)(a2 - 30464);
            v45.nShow = 1;
            v45.fMask = 0x4000000;
            v46.x = 0;
            v44 = *((_QWORD *)this + 162);
            if ( v44 )
            {
              if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v44 + 256LL))(
                     v44,
                     0xFFFFFFFFLL,
                     1LL,
                     0LL,
                     &v46) >= 0
                && v46.x != -1 )
              {
                *(_OWORD *)&Points[0].x = 0LL;
                if ( (int)CDefView::GetItemRect((CDefView *)((char *)this + 280), v46.x, (struct tagRECT *)Points) >= 0 )
                {
                  MapWindowPoints(*((HWND *)this + 91), 0LL, Points, 2u);
                  v45.ptInvoke.x = (Points[0].x + Points[1].x) / 2;
                  v45.ptInvoke.y = (Points[0].y + Points[1].y) / 2;
                  v45.fMask |= 0x20000000u;
                }
              }
            }
            SetICIKeyModifiers(&v45.fMask);
            if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
              CDefView::_InvokeContextMenu(this, v43, &v45);
          }
          else
          {
            CDefView::DoRename((CDefView *)((char *)this + 8));
          }
          IUnknown_SetSite((IUnknown *)v43, 0LL);
          ((void (__fastcall *)(struct IContextMenu *))v43->lpVtbl->Release)(v43);
          SafeRelease<IUpdatableItemSet>((__int64 *)this + 82);
        }
        return 0LL;
      }
      if ( (unsigned int)(unsigned __int16)a2 - 29184 <= 0xFF && *((_QWORD *)this + 116) )
      {
        if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0) )
        {
          v8 = *((_QWORD *)this + 116);
          if ( v8 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
              v8,
              2LL,
              (unsigned int)(unsigned __int16)a2 - 29184,
              0LL);
        }
        return 0LL;
      }
    }
    else
    {
      v7 = (struct IContextMenu **)((char *)this + 1464);
      if ( *((_QWORD *)this + 183) )
      {
        v45.cbSize = 104;
        memset_0(&v45.fMask, 0, 0x64uLL);
        v45.hwnd = (HWND)*((_QWORD *)this + 89);
        v45.lpVerb = (LPCSTR)(unsigned __int16)(a2 - 31744);
        v45.nShow = 1;
        v45.fMask = 0x4000000;
        CDefView::_InvokeContextMenu(this, *v7, &v45);
        IUnknown_SetSite((IUnknown *)*v7, 0LL);
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 183);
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
            memset(v48, 0, 20);
            if ( (*(int (__fastcall **)(_QWORD, _BYTE *, tagPOINT *))(**((_QWORD **)this + 173) + 24LL))(
                   *((_QWORD *)this + 173),
                   v48,
                   Points) >= 0 )
            {
              v39 = (_WORD)a2 == 30208;
              if ( Points[0].x != v39 )
              {
                v46.x = 0;
                CDefView::_GetCurrentSortColumnArray(this, (struct SORTCOLUMN *)&v45, v38, (unsigned int *)&v46);
                if ( v46.x && operator==((__int64)&v45, (__int64)v48) )
                {
                  for ( i = 0; i < (unsigned int)v40; ++i )
                  {
                    v42 = -1;
                    if ( *((_DWORD *)&v45.lpVerb + 6 * i + 1) != 1 )
                      v42 = 1;
                    *((_DWORD *)&v45.lpVerb + 6 * i + 1) = v42;
                  }
                  v46 = 0LL;
                  if ( (int)CreateSortColumnArray(0LL, &v45, v40, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v46) >= 0 )
                    CDefView::_ApplyArrangeBy(
                      this,
                      *(struct ISortColumnArray **)&v46,
                      (const struct _tagpropertykey *)v48,
                      v39,
                      &PKEY_Null);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v46);
                }
                else
                {
                  (*(void (__fastcall **)(_QWORD, _BYTE *, bool))(**((_QWORD **)this + 173) + 32LL))(
                    *((_QWORD *)this + 173),
                    v48,
                    (_WORD)a2 == 30208);
                }
              }
            }
            return 0LL;
          }
          if ( (unsigned __int16)a2 == 30210 )
          {
            CDefView::SetGroupBy((CDefView *)((char *)this + 8), &PKEY_Null, 1);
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
                  return 0LL;
              }
              else if ( !Points[0].x )
              {
                return 0LL;
              }
              v37 = &PKEY_ItemDate;
            }
            else
            {
              memset(v48, 0, sizeof(v48));
              if ( (int)CDefView::OnGetSortColumn((__int64)this + 344, 1, (__int64)v48) < 0 )
                return 0LL;
              if ( (_WORD)a2 == 31489 )
              {
                if ( *(_DWORD *)&v48[20] == -1 )
                  return 0LL;
              }
              else if ( *(_DWORD *)&v48[20] != -1 )
              {
                return 0LL;
              }
              v37 = (const PROPERTYKEY *)v48;
            }
            CDefView::_DoColumnClicked(this, v37);
            return 0LL;
          }
          goto LABEL_170;
        }
        if ( (_WORD)a2 != 29698 )
        {
          if ( (unsigned __int16)a2 == 28803 )
          {
            if ( !SHRestricted(REST_NOFOLDEROPTIONS) )
              IUnknown_Exec(*((_QWORD *)this + 80), &CGID_Explorer, 6LL, 0LL, 0LL, 0LL);
            return 0LL;
          }
          if ( (unsigned __int16)a2 != 28817 )
          {
            switch ( (unsigned __int16)a2 )
            {
              case 0x7103u:
                v25 = 520LL;
                break;
              case 0x7104u:
                v24 = *((_QWORD *)this + 116);
                if ( v24 )
                  (*(void (__fastcall **)(__int64, __int64, const GUID *))(*(_QWORD *)v24 + 24LL))(
                    v24,
                    95LL,
                    &FOLDERTYPEID_Invalid);
                CDefView::_FireFolderTypeKnownEvent(this);
                v25 = 136LL;
                break;
              case 0x7105u:
                CDefView::SaveViewState(this);
                v46 = 0LL;
                if ( !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 89), 1610612745LL, 0LL, 0LL)
                  && !(unsigned int)SHIsRestricted2W(*((_QWORD *)this + 89), 1610612738LL, 0LL, 0LL) )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                  if ( CDefView::QueryService(
                         (CDefView *)((char *)this + 200),
                         (const struct _GUID *)&SID_STopLevelBrowser,
                         &GUID_000214e2_0000_0000_c000_000000000046,
                         (void **)&v46) >= 0 )
                  {
                    memset(v48, 0, sizeof(v48));
                    strcpy(v48, "\v");
                    *(_WORD *)&v48[8] = 0;
                    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))IUnknown_Exec)(
                      v46,
                      &CGID_Explorer,
                      58LL,
                      0LL,
                      v48,
                      0LL);
                    LOWORD(Points[0].x) = 0;
                    BYTE2(Points[0].x) = 0;
                    (*(void (__fastcall **)(struct tagPOINT, tagPOINT *, __int64))(**(_QWORD **)&v46 + 88LL))(
                      v46,
                      Points,
                      4098LL);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                return 0LL;
              case 0x7106u:
                CDefView::_ReloadView((__int64)this, 0x100u);
                return 0LL;
              default:
                goto LABEL_170;
            }
            CDefView::_RefreshView(this, v25);
            return 0LL;
          }
          if ( !*((_QWORD *)this + 81) )
          {
            FireHelpEntryDataPoint(L"HELP_ENTRY_ID_COMMAND_MODULE_HELP_BUTTON");
            memset_0(pszFile, 0, 0x410uLL);
            DesktopWindow = GetDesktopWindow();
            StringCchCopyW(pszFile, 0x104uLL, L"windows.chm");
            v50[0] = 0;
            if ( (int)CDefView::_CallCBWithFolderTypeFallback(this, v27, v28, (__int64)pszFile) < 0 )
            {
              v30 = L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe";
            }
            else
            {
              if ( !(unsigned int)IsMSHelpTopic(v50) )
              {
                HtmlHelpW(DesktopWindow, pszFile, v29, (unsigned __int64)v50 & -(__int64)(v50[0] != 0));
                return 0LL;
              }
              v30 = v50;
            }
            LaunchMSHelpTopic(v30);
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
          v19 = *((_QWORD *)this + 162);
          if ( v19 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 336LL))(v19);
          if ( (unsigned __int16)a2 == 28747 )
          {
            v6 = FVM_DETAILS;
          }
          else
          {
            if ( (unsigned __int16)a2 != 28748 )
            {
              switch ( (unsigned __int16)a2 )
              {
                case 0x704Du:
                  v6 = FVM_THUMBNAIL;
                  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
                    DPIAdjustedLogicalSize = 256;
                  else
                    DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(*((HWND *)this + 89), 256, 0);
                  break;
                case 0x704Eu:
                  goto LABEL_124;
                case 0x704Fu:
                  v6 = FVM_THUMBNAIL;
                  DPIAdjustedLogicalSize = 96;
                  break;
                case 0x7050u:
                  v6 = FVM_THUMBNAIL;
                  DPIAdjustedLogicalSize = (*((_DWORD *)this + 222) & 0x10000000) != 0 ? 32 : 16;
                  break;
                case 0x7051u:
                  DPIAdjustedLogicalSize = 16;
                  break;
                case 0x7052u:
                  DPIAdjustedLogicalSize = 32;
                  v6 = FVM_CONTENT;
                  break;
                default:
LABEL_124:
                  v6 = FVM_THUMBNAIL;
                  DPIAdjustedLogicalSize = 48;
                  break;
              }
LABEL_131:
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
              {
                if ( v6 == FVM_THUMBNAIL )
                {
                  if ( HIWORD(a2) )
                    DesktopIconLayoutTelemetry::GridSizeChangeFromKeyboard();
                  else
                    DesktopIconLayoutTelemetry::GridSizeChangeFromContextMenu();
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
            v6 = FVM_TILE;
          }
          DPIAdjustedLogicalSize = -1;
          goto LABEL_131;
        }
        if ( (unsigned __int16)a2 == 28754 )
          goto LABEL_94;
        if ( (unsigned __int16)a2 == 28755 )
        {
          v23 = *((_QWORD *)this + 162);
          if ( !v23 )
            return 0LL;
          v14 = *(void (**)(void))(*(_QWORD *)v23 + 360LL);
        }
        else
        {
          if ( (unsigned __int16)a2 != 28756 )
          {
            if ( (unsigned __int16)a2 == 28759 )
            {
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
                DesktopIconLayoutTelemetry::GridSizeChangeFromZoom();
              v21 = 1;
            }
            else
            {
              if ( (unsigned __int16)a2 != 28760 )
                goto LABEL_170;
              if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
                DesktopIconLayoutTelemetry::GridSizeChangeFromZoom();
              v21 = -1;
            }
            CDefView::OnScrollImageSize((CDefView *)((char *)this + 344), v21);
            return 0LL;
          }
          v22 = *((_QWORD *)this + 162);
          if ( !v22 )
            return 0LL;
          v14 = *(void (**)(void))(*(_QWORD *)v22 + 368LL);
        }
LABEL_44:
        v14();
        return 0LL;
      }
      IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 173), FWF_NOICONS);
      CDefView::_ShowHideListView(this);
      return 0LL;
    }
    if ( (_WORD)a2 == 28727 )
    {
      CDefView::ToggleHideFilenames(this);
      return 0LL;
    }
    if ( (unsigned __int16)a2 <= 0x7021u )
      break;
    if ( (unsigned __int16)a2 > 0x702Eu )
    {
      if ( (unsigned __int16)a2 == 28720 )
        goto LABEL_26;
      if ( (unsigned __int16)a2 != 28721 )
      {
        if ( (unsigned __int16)a2 == 28722 )
        {
          CDefView::_InvokeCustomization(this);
        }
        else
        {
          if ( (unsigned __int16)a2 != 28723 )
            goto LABEL_170;
          DoCustomizeColumns(*((HWND *)this + 89), (IUnknown *)this);
        }
        return 0LL;
      }
      if ( !a3 )
        return 0LL;
      v10 = *(_QWORD *)(a3 + 8);
      if ( !v10 )
        return 0LL;
      v11 = *(LONG **)(v10 + 8);
      if ( !v11 )
        return 0LL;
      Points[0] = 0LL;
      if ( (int)CDefView::_Create_BackgrndHMENU(this, 0x7002u, (const struct _GUID *)0x7037, (void **)Points) < 0 )
        return 0LL;
      if ( GetSystemMetrics(40) )
        v12 = v11[2];
      else
        v12 = *v11;
      v46.x = v12;
      v46.y = v11[3];
      CDefView::DoContextMenuPopup((CDefView *)((char *)this + 152), *(struct IUnknown **)Points, 0x20u, v46);
      v13 = Points[0];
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
      v9 = *((_QWORD *)this + 162);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 336LL))(v9);
      CDefView::SetViewModeAndIconSize(
        (CDefView *)((char *)this + 8),
        (enum FOLDERVIEWMODE)((unsigned __int16)a2 - 28712),
        -1);
      return 0LL;
    }
    if ( !a3 || !(unsigned int)IsAppCompatModeEnabled(3LL) )
      goto LABEL_26;
    a2 = 28721;
  }
  if ( (_WORD)a2 == 28705 )
    goto LABEL_73;
  if ( (unsigned __int16)a2 > 0x701Au )
  {
    if ( (unsigned __int16)a2 == 28699 )
    {
      if ( (*((_BYTE *)this + 888) & 0x20) == 0 )
      {
        UndoFromSite((IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)));
        return 0LL;
      }
      goto LABEL_71;
    }
    if ( (unsigned __int16)a2 == 28700 )
      goto LABEL_52;
    if ( (unsigned __int16)a2 != 28702 && (unsigned __int16)a2 != 28703 )
    {
      if ( (unsigned __int16)a2 != 28704 )
        goto LABEL_170;
      if ( (*((_BYTE *)this + 888) & 0x20) == 0 )
      {
        RedoFromSite((IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)));
        return 0LL;
      }
LABEL_71:
      MessageBeep(0);
      return 0LL;
    }
LABEL_73:
    if ( (*((_BYTE *)this + 888) & 0x20) != 0 )
      goto LABEL_71;
    v46 = 0LL;
    if ( (unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
      || (int)CDefView::_GetSelection(this, 1, (struct IShellItemArray **)&v46) < 0 )
    {
      return 0LL;
    }
    switch ( (_WORD)a2 )
    {
      case 0x701E:
        v17 = "copyto";
        v18 = &CLSID_CopyToMenu;
        break;
      case 0x701F:
        v17 = "moveto";
        v18 = &CLSID_MoveToMenu;
        break;
      case 0x7021:
        v17 = "copyaspath";
        v18 = &CLSID_CopyAsPathMenu;
        break;
      default:
LABEL_83:
        v13 = v46;
LABEL_43:
        v14 = *(void (**)(void))(**(_QWORD **)&v13 + 16LL);
        goto LABEL_44;
    }
    _InvokeSpecificContextMenuVerb(v18, v17, *(struct IShellItemArray **)&v46, (struct IUnknown *)this);
    goto LABEL_83;
  }
  if ( (_WORD)a2 == 28698 || (unsigned __int16)a2 == 28688 || (unsigned __int16)a2 == 28689 )
    goto LABEL_52;
  if ( (unsigned __int16)a2 == 28691 )
  {
    if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
      return 0LL;
LABEL_52:
    if ( !(unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 0)
      && !(unsigned int)CDefView::_AllowEditCommand((IUnknown *)this, (unsigned __int16)a2)
      && a3 )
    {
      v15 = 0;
      for ( j = 0; j < 5; ++j )
      {
        if ( dword_180666EB8[2 * j] == (unsigned __int16)a2 )
        {
          v15 = dword_180666EB8[2 * j + 1];
          break;
        }
      }
      *(_DWORD *)(a3 + 16) = v15;
    }
    return 0LL;
  }
  if ( (unsigned int)(unsigned __int16)a2 - 28696 <= 1 )
    goto LABEL_52;
LABEL_170:
  switch ( (unsigned __int16)a2 )
  {
    case 0x7071u:
      v36 = FWF_AUTOARRANGE;
      goto LABEL_193;
    case 0x7072u:
    case 0x7074u:
      v36 = FWF_SNAPTOGRID;
LABEL_193:
      IViewSettings_ToggleFolderFlags(*((struct IViewSettings **)this + 173), v36);
      return 0LL;
    case 0x7004u:
      v31 = 3LL;
      goto LABEL_190;
    case 0x7005u:
      return (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 4LL);
    case 0x7012u:
      if ( (unsigned int)CDefView::_AllowEditCommand((IUnknown *)this, 0x7012u) )
        CDefView::DoRename((CDefView *)((char *)this + 8));
      return 0LL;
    case 0x7023u:
      if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        v34 = *((_QWORD *)this + 116);
        if ( !v34
          || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v34 + 24LL))(v34, 35LL, 0LL) != 1 )
        {
          CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v46, *((struct IUnknown **)this + 80));
          CDefView::_ViewWindowSetFocus(this);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 1LL);
          CAutoWaitCursor::~CAutoWaitCursor((HCURSOR *)&v46);
        }
      }
      return 0LL;
    case 0x7024u:
      if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v33 = SetCursor(CursorW);
        CDefView::_ViewWindowSetFocus(this);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), 2LL);
        SetCursor(v33);
      }
      return 0LL;
    case 0x7025u:
      v31 = 0LL;
LABEL_190:
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 248LL))(*((_QWORD *)this + 162), v31);
      return 0LL;
  }
  return 1LL;
}
