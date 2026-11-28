/*
 * XREFs of ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180253268
 * Callers:
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180069D50 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x180052BF0 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ @ 0x1800694BC (-UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@details@0@$$QEAV_lambda_6bd7261a10689c000d661dd35451fb5d_@@@Z @ 0x1800BE954 (--$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6bd72.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@@Details@12@@Z @ 0x180251CA8 (--$As@UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV.c)
 *     StartExperienceWallpaperBackground_CreateInstance @ 0x1805008D0 (StartExperienceWallpaperBackground_CreateInstance.c)
 *     ?CreateDCompDevice@DesktopWallpaperHelpers@@SAJPEAPEAUIDCompositionDevice@@@Z @ 0x18056D0B0 (-CreateDCompDevice@DesktopWallpaperHelpers@@SAJPEAPEAUIDCompositionDevice@@@Z.c)
 *     ?CreateDesktopWallpaperHWND@DesktopWallpaperHelpers@@SAJAEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x18056D1DC (-CreateDesktopWallpaperHWND@DesktopWallpaperHelpers@@SAJAEBUCRect@Geometry@@PEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CStartExperienceManager::SetBackgroundImage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  int MonitorInformation; // eax
  struct IServiceProvider *v9; // rdx
  __int64 v10; // rdx
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  int v14; // ecx
  HWND v15; // r15
  struct IDCompositionDevice *v16; // rbx
  __int64 v17; // rcx
  int started; // eax
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rdi
  int v22; // eax
  __int64 v23; // rdx
  HWND hWnd[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v26; // [rsp+50h] [rbp-29h] BYREF
  struct IDCompositionDevice *v27; // [rsp+58h] [rbp-21h] BYREF
  __int64 v28; // [rsp+60h] [rbp-19h] BYREF
  __int64 v29; // [rsp+68h] [rbp-11h] BYREF
  __int64 v30; // [rsp+70h] [rbp-9h] BYREF
  __int64 v31; // [rsp+78h] [rbp-1h]
  __int64 v32; // [rsp+80h] [rbp+7h]
  bool v33; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  HWND v35; // [rsp+E0h] [rbp+67h] BYREF
  int v36; // [rsp+F8h] [rbp+7Fh] BYREF

  v32 = -2LL;
  v31 = a3;
  v5 = (__int64 *)(a1 + 568);
  if ( *(_QWORD *)(a1 + 568) )
    CStartExperienceManager::UnsetBackgroundImage((CStartExperienceManager *)a1);
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v6 = DesktopWallpaperHelpers::CreateDCompDevice(&v27);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v28 = 0LL;
    MonitorInformation = Microsoft::WRL::ComPtr<IDCompositionDevice>::As<IDCompositionDesktopDevicePartner>(&v27, &v28);
    v7 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v10 = 1082LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)MonitorInformation);
LABEL_34:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
      goto LABEL_35;
    }
    MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                           *(ExperienceManagerUtils **)(a1 + 456),
                           v9,
                           (struct CSingleViewShellExperience *)hWnd,
                           (struct tagRECT *)&v36,
                           (enum EDGEUI_TRAYSTUCKPLACE *)&v35,
                           &v33,
                           0LL);
    v7 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v10 = 1088LL;
      goto LABEL_17;
    }
    v11 = (int)*(float *)&v31;
    v12 = (int)*((float *)&v31 + 1);
    if ( v36 == 2 )
    {
      v13 = LODWORD(hWnd[1]) - v11;
      LODWORD(hWnd[0]) = LODWORD(hWnd[1]) - v11;
    }
    else
    {
      v13 = (int)hWnd[0];
    }
    if ( v36 == 3 )
    {
      v14 = HIDWORD(hWnd[1]) - v12;
      HIDWORD(hWnd[0]) = HIDWORD(hWnd[1]) - v12;
    }
    else
    {
      v14 = HIDWORD(hWnd[0]);
    }
    LODWORD(hWnd[1]) = v11 + v13;
    HIDWORD(hWnd[1]) = v14 + v12;
    MonitorInformation = DesktopWallpaperHelpers::CreateDesktopWallpaperHWND((const struct Geometry::CRect *)hWnd, &v35);
    v7 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v10 = 1109LL;
      goto LABEL_17;
    }
    v15 = v35;
    wil::ScopeExit<_lambda_6bd7261a10689c000d661dd35451fb5d_>((__int64)hWnd, &v35);
    v26 = 0LL;
    v16 = v27;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v26);
    started = StartExperienceWallpaperBackground_CreateInstance(v17, &v26, v15, v16);
    v7 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x45C,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      goto LABEL_32;
    }
    v30 = 0LL;
    v19 = v26;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v30);
    v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v30);
    v7 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x45F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
LABEL_31:
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v30);
LABEL_32:
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v26);
      if ( LOBYTE(hWnd[1]) )
      {
        LOBYTE(hWnd[1]) = 0;
        DestroyWindow(hWnd[0]);
      }
      goto LABEL_34;
    }
    v29 = 0LL;
    v21 = v28;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    v22 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v21 + 232LL))(
            v21,
            a2,
            &GUID_eacdd04c_117e_4e17_88f4_d1b12b0e3d89,
            &v29);
    v7 = v22;
    if ( v22 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 24LL))(v29, v30);
      v7 = v22;
      if ( v22 >= 0 )
      {
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
        v7 = v22;
        if ( v22 >= 0 )
        {
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v5);
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v26);
          *v5 = v26;
          *(_QWORD *)(a1 + 576) = v15;
          LOBYTE(hWnd[1]) = 0;
          v7 = 0;
          goto LABEL_30;
        }
        v23 = 1126LL;
      }
      else
      {
        v23 = 1125LL;
      }
    }
    else
    {
      v23 = 1124LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
LABEL_30:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x437,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return v7;
}
