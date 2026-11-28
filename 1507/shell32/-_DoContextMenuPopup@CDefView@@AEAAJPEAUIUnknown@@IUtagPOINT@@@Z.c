/*
 * XREFs of ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000
 * Callers:
 *     ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180274430 (-DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180278AB0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18027A1F0 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_MergeMenus @ 0x1800ACD80 (Shell_MergeMenus.c)
 *     SHLoadPopupMenu @ 0x1800AD050 (SHLoadPopupMenu.c)
 *     ContextMenu_GetCommandStringVerb @ 0x1800ADDD4 (ContextMenu_GetCommandStringVerb.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x1800BEE80 (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1801285C0 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1801285C0.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FDD4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180132F70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180132F70.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801379B0 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x180272824 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180272934 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_180272934.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x180272BE4 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1802744A0 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180277A5C (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x180282A28 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x180282FD4 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180284CA4 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x18028710C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     SetICIKeyModifiers @ 0x1804EA344 (SetICIKeyModifiers.c)
 *     _SHPrettyMenu @ 0x1804EA4AC (_SHPrettyMenu.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804EBFC0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804ECA44 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 *     IUnknown_GetSelection @ 0x1804F1B84 (IUnknown_GetSelection.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 *     LookupExplorerCommandWithTable @ 0x1804FC434 (LookupExplorerCommandWithTable.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805D3E2C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805D459C (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::_DoContextMenuPopup(CDefView *this, struct IUnknown *a2, int a3, struct tagPOINT a4)
{
  HMENU PopupMenu; // r12
  int v8; // r15d
  IUnknown *v9; // rdx
  _DWORD *v10; // r13
  unsigned int v11; // r14d
  int v12; // r14d
  void (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r13
  __int64 v14; // rdi
  unsigned int v15; // r13d
  char v16; // al
  int v17; // edx
  HMENU v18; // rdi
  int v19; // edx
  int v20; // r14d
  __int64 v21; // rdi
  IUnknown *v22; // rdi
  UINT MenuDefaultItem; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  LPARAM v26; // rbx
  int SystemMetrics; // eax
  _BOOL8 v28; // r13
  CDefView *v29; // rcx
  HWND v30; // r8
  struct IUnknown *v31; // rbx
  struct IUnknown *v32; // rdi
  unsigned int v33; // eax
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r14
  volatile int *v37; // rdx
  unsigned __int64 v38; // rdx
  unsigned __int64 i; // rbx
  HGDIOBJ *v40; // rcx
  IUnknown *v41; // rcx
  int v43; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v45; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v50; // [rsp+78h] [rbp-88h] BYREF
  struct _CMINVOKECOMMANDINFOEX mii; // [rsp+80h] [rbp-80h] BYREF
  UINT v52; // [rsp+F0h] [rbp-10h] BYREF
  BOOL SecuritySet[2]; // [rsp+F8h] [rbp-8h] BYREF
  int x[2]; // [rsp+100h] [rbp+0h] BYREF
  struct IUnknown *v55; // [rsp+108h] [rbp+8h] BYREF
  __int64 v56; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v57[2]; // [rsp+118h] [rbp+18h]
  __int64 v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  void **v60; // [rsp+130h] [rbp+30h] BYREF
  int v61; // [rsp+138h] [rbp+38h]
  unsigned __int16 v62[80]; // [rsp+13Ch] [rbp+3Ch] BYREF
  __int64 v63; // [rsp+1DCh] [rbp+DCh]
  char v64; // [rsp+1E4h] [rbp+E4h]
  HMENU v65; // [rsp+1E8h] [rbp+E8h]
  BOOL v66; // [rsp+1F0h] [rbp+F0h]
  __int64 v67; // [rsp+1F8h] [rbp+F8h] BYREF
  int v68; // [rsp+200h] [rbp+100h]
  WCHAR pszStr1[80]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v70[528]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *(struct tagPOINT *)x = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_GeneratingContextMenu_Start);
  PopupMenu = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &punk);
  if ( v8 >= 0 )
  {
    if ( IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      v52 = 4;
      v43 = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
             (__int64 *)SecuritySet,
             &v43,
             (int *)&v52);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, CDefView *))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, this);
        v9 = (IUnknown *)(*(_QWORD *)SecuritySet + 32LL);
        if ( !*(_QWORD *)SecuritySet )
          v9 = 0LL;
        IUnknown_SetSite(punk, v9);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v10 = (_DWORD *)((char *)this + 600);
    *((_QWORD *)this + 75) = *(_QWORD *)x;
    if ( v8 >= 0 )
      PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      v11 = CDefView::_GetExplorerFlag(this) | a3;
      if ( GetKeyState(16) < 0 )
        v11 |= 0x100u;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
             &v50) >= 0 )
      {
        v11 |= 0x20000u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      if ( (v11 & 0x80u) == 0 )
        v11 |= 0x20u;
      v12 = v11 | 0x400;
      v8 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             30977LL,
             31487,
             v12);
      if ( v8 >= 0 )
      {
        v13 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 68);
        v14 = 0LL;
        v47 = 0LL;
        if ( v13 )
        {
          (**v13)(v13, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v47);
          v14 = v47;
        }
        v15 = 0;
        if ( *((_QWORD *)this + 69) && (v12 & 0x80u) != 0 )
        {
          v52 = 0;
          v16 = 0;
          if ( v14 )
          {
            (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v14 + 64LL))(v14, &v52);
            v16 = v52;
          }
          if ( (v16 & 8) == 0 )
          {
            v18 = SHLoadPopupMenu(g_hinst, 0x104u);
            if ( v18 )
            {
              if ( v47
                && !(*(unsigned int (__fastcall **)(__int64, CDefView *, _BYTE *, __int64))(*(_QWORD *)v47 + 56LL))(
                      v47,
                      this,
                      v70,
                      260LL) )
              {
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                *(_QWORD *)&mii.fMask = 16LL;
                mii.lpTitle = v70;
                SetMenuItemInfoW(v18, 0, 1024, (LPCMENUITEMINFOW)&mii);
              }
              if ( (v52 & 0x40) != 0 && (*((_QWORD *)this + 83) || (int)LoadShield((HBITMAP *)this + 83) >= 0) )
              {
                SHEnableMenuCheckMarkOrBmp(v18, v17);
                mii.cbSize = 80;
                memset_0(&mii.fMask, 0, 0x4CuLL);
                mii.lpParametersW = (LPCWSTR)*((_QWORD *)this + 83);
                mii.fMask = 128;
                if ( SetMenuItemInfoW(v18, 0, 1024, (LPCMENUITEMINFOW)&mii) )
                  SHEnableMenuCheckMarkOrBmp(PopupMenu, v19);
              }
              Shell_MergeMenus(PopupMenu, v18, 0, 0x7900u, 0xFFFFFFFF, 1u);
              v15 = 1;
              SetMenuDefaultItem(PopupMenu, 0, 0x400u);
              DestroyMenu(v18);
            }
            else
            {
              v8 = -2147024882;
            }
          }
        }
        if ( v8 >= 0 )
        {
          v20 = v12 & 0x80;
          if ( v20 )
          {
            v21 = *((_QWORD *)this + 151);
            if ( v21 )
              (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, char *))(*(_QWORD *)v21 + 304LL))(
                *((_QWORD *)this + 151),
                PopupMenu,
                v15,
                (char *)this + 600);
          }
          SHPrettyMenu(PopupMenu);
          if ( v47 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v47 + 48LL))(v47, this, 2LL);
          IUnknown_SetSite(*((IUnknown **)this + 70), 0LL);
          SafeRelease<IShellFolder3>((__int64 *)this + 70);
          v22 = punk;
          *((_QWORD *)this + 71) = punk;
          ((void (__fastcall *)(IUnknown *))v22->lpVtbl->AddRef)(v22);
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          v24 = *((_QWORD *)this + 71);
          v52 = MenuDefaultItem;
          if ( (int)IUnknown_GetSelection(v24, v25, &v48) >= 0 )
          {
            v43 = 1;
            DataObj_SetBlob(v48, (unsigned __int16)g_cfUIDisplayed, &v43, 4LL);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_GeneratingContextMenu_Stop);
          v26 = 0LL;
          if ( *((_BYTE *)this + 1028) )
            v26 = SetMessageExtraInfo(4283520896LL);
          v56 = 0LL;
          *(_QWORD *)v57 = 0LL;
          v58 = 0LL;
          v59 = 0LL;
          if ( IsImmersiveContextMenuEnabled() )
            ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
              (_DWORD)PopupMenu,
              *((_QWORD *)this + 78),
              (unsigned int)x,
              (unsigned int)&v56,
              0,
              0,
              0);
          if ( *((_BYTE *)this + 1028) )
          {
            SetMessageExtraInfo(v26);
            *((_BYTE *)this + 1028) = 0;
          }
          SystemMetrics = GetSystemMetrics(40);
          v28 = TrackPopupMenu(
                  PopupMenu,
                  (SystemMetrics != 0 ? 8 : 0) | 0x102,
                  x[0],
                  x[1],
                  0,
                  *((HWND *)this + 78),
                  0LL);
          if ( IsImmersiveContextMenuEnabled() )
            ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(
              (ImmersiveContextMenuHelper *)PopupMenu,
              *((HMENU *)this + 78),
              v30);
          if ( v28 )
          {
            v29 = (CDefView *)WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                10LL,
                &WPP_e1b16c56455ae5ff9cedfdd5383d81b6_Traceguids,
                v28);
            }
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_InvokingContextMenu_Start);
          v68 = -1;
          v60 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
          v61 = 0;
          v63 = 0LL;
          v64 = 0;
          v62[0] = 0;
          v65 = PopupMenu;
          v66 = v28;
          v67 = 0LL;
          if ( (unsigned int)(v28 - 30977) > 0x1FE )
          {
            CDefView::_GetCommandString(v29, v28, v62, 0x50u);
          }
          else if ( (int)ContextMenu_GetCommandStringVerb((CDefFolderMenu *)punk, (int)v28 - 30977, (char *)pszStr1, 80) >= 0 )
          {
            StringCchCopyW((char *)v62, 80LL, (char *)pszStr1);
          }
          *(_QWORD *)SecuritySet = 0LL;
          if ( v20 )
          {
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
            CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)SecuritySet);
          }
          TelemetryCorrelationVectorServiceProvider::Make((__int64)&v55, (IUnknown *)this + 24);
          v31 = v55;
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(&v55, v55, punk, (struct IUnknown *)this + 24);
          v32 = v55;
          v44 = *(_QWORD *)SecuritySet;
          v45 = v55;
          v43 = 96;
          FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
            (unsigned int *)&v43,
            &v45,
            &v44,
            (__int64)&v60);
          if ( (v28 != v52 || CDefView::_OnDefaultCommand(this)) && v28 )
          {
            if ( (unsigned int)(v28 - 30977) > 0x1FE )
            {
              v36 = *((_QWORD *)this + 151);
              if ( v36 )
                (*(void (__fastcall **)(_QWORD, _BOOL8))(*(_QWORD *)v36 + 312LL))(*((_QWORD *)this + 151), v28);
            }
            else
            {
              v33 = LookupExplorerCommandWithTable(&off_18068E580, 2LL, pszStr1);
              if ( v33 )
                Fire_ExplorerTelemetryFromSiteWithShellItemArray(v32, v33, v34, *(_QWORD *)SecuritySet);
              if ( StrCmpICW(pszStr1, L"rename") )
              {
                mii.cbSize = 104;
                memset_0(&mii.fMask, 0, 0x64uLL);
                mii.hwnd = (HWND)*((_QWORD *)this + 77);
                mii.lpVerb = (LPCSTR)(v28 - 30977);
                mii.ptInvoke = *(POINT *)x;
                mii.nShow = 1;
                mii.fMask = 603979776;
                SetICIKeyModifiers(&mii.fMask);
                CDefView::_InvokeContextMenu(this, (struct IContextMenu *)punk, &mii);
              }
              else
              {
                CDefView::DoRename((CDefView *)((char *)this + 8), v35);
              }
            }
          }
          SafeRelease<IShellFolder3>((__int64 *)this + 71);
          if ( v47 )
            (*(void (__fastcall **)(__int64, CDefView *, __int64))(*(_QWORD *)v47 + 48LL))(v47, this, 1LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v55);
          if ( v31 )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v31,
              v37);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v67);
          v38 = *(_QWORD *)v57;
          for ( i = 0LL; i < v38; ++i )
          {
            v40 = *(HGDIOBJ **)(v56 + 8 * i);
            if ( v40 )
            {
              ContextMenuRenderingData::`scalar deleting destructor'(v40);
              v38 = *(_QWORD *)v57;
            }
          }
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v56);
          CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v56);
        }
        SafeRelease<IUpdatableItemSet>(&v47);
        v10 = (_DWORD *)((char *)this + 600);
      }
      DestroyMenu(PopupMenu);
    }
    else
    {
      v8 = -2147024882;
    }
    v41 = punk;
    *v10 = 0;
    *((_DWORD *)this + 151) = 0;
    IUnknown_SetSite(v41, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_InvokingContextMenu_Stop);
  return (unsigned int)v8;
}
