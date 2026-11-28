/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18054099C
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801C3F6C (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x180023598 (-InternalRelease@-$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ @ 0x18051CA40 (-IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1805405C8 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1805405C8.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x18054061C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1805407A8 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchResultsLauncherMode(
        struct IUnknown *a1,
        HWND a2,
        struct IShellItem *a3,
        struct IUnknown **a4)
{
  int v7; // edi
  HMONITOR v8; // rsi
  IUnknown *v9; // rcx
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  IUnknown *v12; // rdx
  CEdgeUiInput *v13; // rbx
  volatile int *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  IUnknown *v17; // rbx
  volatile int *v18; // rdx
  IUnknown *punk[2]; // [rsp+20h] [rbp-39h] BYREF
  CEdgeUiInput *v21; // [rsp+30h] [rbp-29h] BYREF
  int v22; // [rsp+38h] [rbp-21h] BYREF
  HWND v23; // [rsp+40h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-11h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-1h] BYREF

  punk[0] = 0LL;
  *a4 = 0LL;
  v23 = a2;
  v7 = DetermineHostMode(0LL, (volatile int *)a2, (enum EC_HOST_UI_MODE *)&v22);
  if ( v7 >= 0 )
  {
    v8 = MonitorFromWindow(a2, 1u);
    if ( v8
      && (mi.cbSize = 40, memset_0(&mi.rcMonitor, 0, 0x24uLL), GetMonitorInfoW(v8, &mi))
      && GetWindowRect(a2, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v21) = 0;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v22,
             (int *)&v21,
             (__int64 *)punk);
      if ( v7 >= 0 )
      {
        if ( *(_QWORD *)&Rect.left )
          v9 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
        else
          v9 = 0LL;
        IUnknown_SetSite(v9, 0LL);
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        if ( a3 )
        {
          CAppTileHelper::CAppTileHelper((CAppTileHelper *)&mi, a3);
          if ( CAppTileHelper::IsAppsFolderItem((CAppTileHelper *)&mi) )
            *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
          CTileHelperBase::~CTileHelperBase((CTileHelperBase *)&mi);
        }
        punk[0] = 0LL;
        LODWORD(v21) = 0;
        Microsoft::WRL::ComPtr<CSourceViewSizePreference>::InternalRelease((CSourceViewSizePreference **)punk, v10);
        v7 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (CSourceViewSizePreference **)punk,
               (int *)&v21,
               (__int64)L"Windows.UI.Search",
               (__int64 *)&v23);
        if ( v7 >= 0 )
        {
          if ( *(_QWORD *)&Rect.left )
            v12 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
          else
            v12 = 0LL;
          v13 = (CEdgeUiInput *)punk[0];
          IUnknown_SetSite(punk[0], v12);
          v21 = v13;
          Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v21);
          v21 = 0LL;
          *a4 = (struct IUnknown *)v13;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21, v14);
        }
        Microsoft::WRL::ComPtr<CSourceViewSizePreference>::InternalRelease((CSourceViewSizePreference **)punk, v11);
      }
    }
    else
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v21) = 0;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v22,
             (int *)&v21,
             (__int64 *)punk);
      if ( v7 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
        v15 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 144LL) = v8;
        *(_DWORD *)(v15 + 120) |= 0x20u;
        v16 = *(_QWORD *)&Rect.left;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 136LL) = 1;
        *(_QWORD *)(v16 + 152) = a2;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 128LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        if ( *(_QWORD *)&Rect.left )
          v17 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
        else
          v17 = 0LL;
        punk[0] = v17;
        Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)punk);
        punk[0] = 0LL;
        *a4 = v17;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)punk, v18);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Rect.left);
  }
  return (unsigned int)v7;
}
