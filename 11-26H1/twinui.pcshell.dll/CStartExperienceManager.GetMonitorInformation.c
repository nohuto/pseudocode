/*
 * XREFs of ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 * Callers:
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z
 *     ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAX@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetLocation@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StaticSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CStartExperienceManager::GetMonitorInformation(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        struct tagRECT *a3,
        enum EDGEUI_TRAYSTUCKPLACE *a4,
        bool *a5,
        HMONITOR *a6)
{
  int v9; // esi
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, SID *, GUID *, __int64 *); // rbx
  int v12; // eax
  HRESULT v13; // ebx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, IUnknown **); // rdi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // esi
  HWND WindowW; // rbx
  struct IUnknown *DisplayMonitorInfoForMonitor; // rax
  char IsEnabled; // al
  int v23; // edx
  int v24; // eax
  float v25; // xmm0_4
  float v26; // xmm1_4
  LONG bottom; // eax
  char v28; // al
  int v30; // [rsp+30h] [rbp-89h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-81h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-79h] BYREF
  __int64 v33; // [rsp+48h] [rbp-71h] BYREF
  struct tagRECT v34; // [rsp+50h] [rbp-69h] BYREF
  __int128 v35; // [rsp+60h] [rbp-59h] BYREF
  HMONITOR hMonitor; // [rsp+70h] [rbp-49h] BYREF
  __int64 v37; // [rsp+78h] [rbp-41h] BYREF
  HMONITOR v38; // [rsp+80h] [rbp-39h] BYREF
  bool *v39; // [rsp+88h] [rbp-31h]
  struct tagRECT v40; // [rsp+90h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v39 = a5;
  *a3 = 0LL;
  v9 = 3;
  *(_DWORD *)a4 = 3;
  *a5 = 0;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v37 = 0LL;
  v10 = *((_QWORD *)this + 67);
  v11 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  v12 = v11(v10, &SID_ImmersiveLauncher, &GUID_d8d60399_a0f1_f987_5551_321fd1b49864, &v37);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      958LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_52;
  }
  punk = 0LL;
  v14 = v37;
  v15 = *(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v37 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v13 = v15(v14, &punk);
  if ( v13 < 0
    || (v38 = 0LL, a6)
    && (v13 = ((__int64 (__fastcall *)(IUnknown *, HMONITOR *))punk->lpVtbl[1].Release)(punk, &v38), v13 < 0) )
  {
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    goto LABEL_52;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v13 = IUnknown_QueryService(punk, (const GUID *const)&SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, &ppvOut);
  if ( v13 < 0 )
  {
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_6;
  }
  v33 = 0LL;
  hMonitor = 0LL;
  v16 = ((__int64 (__fastcall *)(IUnknown *, HMONITOR *))punk->lpVtbl[1].Release)(punk, &hMonitor);
  v13 = v16;
  if ( v16 < 0 )
  {
    v17 = 976LL;
LABEL_13:
    v18 = (unsigned int)v16;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v18);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
    goto LABEL_10;
  }
  v30 = 3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current(&v34);
    winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetLocation(
      (__int64 **)&v34,
      &v35,
      (__int64)hMonitor);
    if ( (_QWORD)v35 )
    {
      v9 = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)&v35);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v35);
    if ( v9 )
    {
      v19 = v9 - 1;
      if ( v19 )
      {
        if ( v19 == 1 )
        {
          v30 = 2;
        }
      }
      else
      {
        v30 = 1;
      }
    }
    else
    {
      v30 = 0;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
  }
  else
  {
    v16 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v30);
    v13 = v16;
    if ( v16 < 0 )
    {
      v17 = 1017LL;
      goto LABEL_13;
    }
  }
  v40 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( *((_QWORD *)this + 101)
    && (DisplayMonitorInfoForMonitor = (struct IUnknown *)winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
                                                            (__int64 **)this + 101,
                                                            &v34,
                                                            (__int64)hMonitor),
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v33, DisplayMonitorInfoForMonitor),
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34),
        v33) )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::StaticSafeWorkArea(
      &v33,
      &v35);
    winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
      &v33,
      &v34);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
    v23 = v30;
    if ( IsEnabled && (!v30 || v30 == 2) )
    {
      v40.left = (int)*(float *)&v35;
      v24 = (int)*(float *)&v34.top;
      v25 = *((float *)&v35 + 2) + *(float *)&v35;
      v26 = *(float *)&v34.bottom + *(float *)&v34.top;
    }
    else
    {
      v40.left = (int)*(float *)&v34.left;
      v24 = (int)*((float *)&v35 + 1);
      v25 = *(float *)&v34.right + *(float *)&v34.left;
      v26 = *((float *)&v35 + 3) + *((float *)&v35 + 1);
    }
    v40.top = v24;
    v40.right = (int)v25;
    bottom = (int)v26;
  }
  else
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(hMonitor, &mi) )
    {
      v13 = -2147418113;
      v18 = 2147549183LL;
      v17 = 1082LL;
      goto LABEL_14;
    }
    if ( WindowW && GetPropW(WindowW, L"IsAutoHideEnabled") )
    {
      v16 = (*(__int64 (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)ppvOut + 152LL))(ppvOut, &v40);
      v13 = v16;
      if ( v16 < 0 )
      {
        v17 = 1085LL;
        goto LABEL_13;
      }
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))punk->lpVtbl[3].Release)(punk, &v40);
      v13 = v16;
      if ( v16 < 0 )
      {
        v17 = 1089LL;
        goto LABEL_13;
      }
    }
    v28 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
    v23 = v30;
    if ( !v28 || v30 && v30 != 2 )
    {
      v40.left = mi.rcMonitor.left;
      v40.right = mi.rcMonitor.right;
      goto LABEL_49;
    }
    v40.top = mi.rcMonitor.top;
    bottom = mi.rcMonitor.bottom;
  }
  v40.bottom = bottom;
LABEL_49:
  *a3 = v40;
  *(_DWORD *)a4 = v23;
  *v39 = (unsigned int)Mirror_IsThreadRTL() != 0;
  if ( a6 )
  {
    *a6 = v38;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v13 = 0;
LABEL_52:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  return (unsigned int)v13;
}
