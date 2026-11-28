/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x180595C4C
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x180472C98 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x180581110 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ @ 0x180581268 (-IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1805958AC (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1805958AC.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x180595900 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x180595A5C (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchResultsLauncherMode(
        IUnknown *punkSite,
        HWND hWnd,
        struct IShellItem *a3,
        struct IUnknown **a4)
{
  int v8; // edi
  HMONITOR v9; // rsi
  IUnknown *v10; // rcx
  IUnknown *v11; // rdx
  IUnknown *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  IUnknown *v15; // rbx
  IUnknown *punk; // [rsp+20h] [rbp-60h] BYREF
  IUnknown *v18; // [rsp+28h] [rbp-58h] BYREF
  int v19; // [rsp+30h] [rbp-50h] BYREF
  HWND v20; // [rsp+38h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-30h] BYREF

  *a4 = 0LL;
  punk = punkSite;
  v20 = hWnd;
  v8 = DetermineHostMode(punkSite, hWnd, (enum EC_HOST_UI_MODE *)&v19);
  if ( v8 >= 0 )
  {
    v9 = MonitorFromWindow(hWnd, 1u);
    if ( v9
      && (mi.cbSize = 40, memset_0(&mi.rcMonitor, 0, 0x24uLL), GetMonitorInfoW(v9, &mi))
      && GetWindowRect(hWnd, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v18) = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v19,
             (int *)&v18,
             (__int64 *)&punk);
      if ( v8 >= 0 )
      {
        if ( *(_QWORD *)&Rect.left )
          v10 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
        else
          v10 = 0LL;
        IUnknown_SetSite(v10, punkSite);
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        if ( a3 )
        {
          CAppTileHelper::CAppTileHelper((CAppTileHelper *)&mi, a3);
          if ( CAppTileHelper::IsAppsFolderItem((CAppTileHelper *)&mi) )
            *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&mi.rcMonitor.bottom);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&mi.rcMonitor.top);
        }
        punk = 0LL;
        LODWORD(v18) = 0;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
        v8 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (CSourceViewSizePreference **)&punk,
               (int *)&v18,
               (__int64)L"Windows.UI.Search",
               (__int64 *)&v20);
        if ( v8 >= 0 )
        {
          if ( *(_QWORD *)&Rect.left )
            v11 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
          else
            v11 = 0LL;
          v12 = punk;
          IUnknown_SetSite(punk, v11);
          v18 = v12;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
          v18 = 0LL;
          *a4 = v12;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v18);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
      }
    }
    else
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v18) = 0;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v19,
             (int *)&v18,
             (__int64 *)&punk);
      if ( v8 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
        v13 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 144LL) = v9;
        *(_DWORD *)(v13 + 120) |= 0x20u;
        v14 = *(_QWORD *)&Rect.left;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 136LL) = 1;
        *(_QWORD *)(v14 + 152) = hWnd;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 128LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        if ( *(_QWORD *)&Rect.left )
          v15 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
        else
          v15 = 0LL;
        punk = v15;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&punk);
        punk = 0LL;
        *a4 = v15;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&Rect.left);
  }
  return (unsigned int)v8;
}
