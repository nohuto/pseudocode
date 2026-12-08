/*
 * XREFs of ?ExtractMonitorInfo@SearchAppPositionerHelpers@@YA?AUMonitorInfo@@AEBUtagRECT@@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?ExtractMonitorInfo@SearchBoxOnTaskbarSearchAppPositionerConfig@@UEAA?AUMonitorInfo@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$check_bool@H@winrt@@YAHHAEBUslim_source_location@impl@0@@Z
 *     ??$check_bool@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@winrt@@YA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@V123@AEBUslim_source_location@impl@0@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61090762@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?GetShellViewButtonBoundsInRawPixels@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 *     ?GetTaskbarFrameSize@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout3@UTaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SearchAppPositionerHelpers::ExtractMonitorInfo(__int64 a1, const RECT *a2, __int64 **a3)
{
  __int64 *v3; // r12
  __int64 v5; // r14
  HMONITOR v6; // r15
  BOOL MonitorInfoW; // eax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, SID *, GUID *, __int64 *); // rbx
  signed int v10; // eax
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, HMONITOR, SID *, GUID *, int *); // rdi
  HMONITOR v13; // rdx
  HWND WindowW; // rax
  RECT v15; // xmm0
  int v16; // eax
  int v17; // eax
  signed int v18; // eax
  signed int v19; // eax
  float *v20; // rax
  float v21; // xmm2_4
  float v22; // xmm0_4
  float v23; // xmm1_4
  const char *v24; // r9
  signed int v26; // [rsp+30h] [rbp-138h] BYREF
  __int64 *v27; // [rsp+38h] [rbp-130h] BYREF
  void (__fastcall ***v28)(_QWORD, __int64 *, __int64 *); // [rsp+40h] [rbp-128h] BYREF
  int v29[2]; // [rsp+48h] [rbp-120h] BYREF
  __int64 v30; // [rsp+50h] [rbp-118h] BYREF
  void (__fastcall ***v31)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp-110h] BYREF
  __int128 v32; // [rsp+60h] [rbp-108h]
  void (__fastcall ***v33)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp-F8h] BYREF
  __int64 **v34; // [rsp+78h] [rbp-F0h]
  unsigned int v35; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v36; // [rsp+88h] [rbp-E0h]
  _BYTE v37[24]; // [rsp+98h] [rbp-D0h] BYREF
  RECT rcMonitor; // [rsp+B0h] [rbp-B8h] BYREF
  RECT rcWork; // [rsp+C0h] [rbp-A8h]
  __int128 v40; // [rsp+D0h] [rbp-98h] BYREF
  __m256i v41; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v42; // [rsp+100h] [rbp-68h]
  tagMONITORINFO mi; // [rsp+110h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v3 = (__int64 *)a3;
  v5 = a1;
  v34 = a3;
  LODWORD(v31) = 0;
  v32 = 0LL;
  v27 = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
  winrt::check_bool<Microsoft::WRL::ComPtr<IServiceProvider>>(
    (const struct winrt::impl::slim_source_location *)v37,
    (const struct winrt::impl::slim_source_location *)&v27,
    (winrt *)&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
  memset_0(&rcMonitor, 0, 0x58uLL);
  v6 = MonitorFromRect(a2, 1u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  *(_DWORD *)v37 = 0;
  *(_OWORD *)&v37[8] = 0LL;
  MonitorInfoW = GetMonitorInfoW(v6, &mi);
  winrt::check_bool<int>(MonitorInfoW, (winrt *)v37);
  rcMonitor = mi.rcMonitor;
  v30 = 0LL;
  *(_DWORD *)v37 = 0;
  *(_OWORD *)&v37[8] = 0LL;
  v8 = *v3;
  v9 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)*v3 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v10 = v9(v8, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v30);
  winrt::check_hresult(&v26, v10, (unsigned int *)v37);
  *(_QWORD *)v29 = 0LL;
  v11 = v30;
  v12 = *(int (__fastcall **)(__int64, HMONITOR, SID *, GUID *, int *))(*(_QWORD *)v30 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
  if ( v12(v11, v6, &SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v29) < 0 )
  {
    rcWork = mi.rcWork;
    v41.m256i_i32[1] = 3;
    v40 = 0LL;
  }
  else
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW && GetPropW(WindowW, L"IsAutoHideEnabled") )
    {
      *(_OWORD *)v37 = 0LL;
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v29 + 152LL))(*(_QWORD *)v29, v37);
      v15 = *(RECT *)v37;
    }
    else
    {
      v15 = mi.rcWork;
    }
    rcWork = v15;
    v41.m256i_i32[1] = 3;
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int8 *))(**(_QWORD **)v29 + 80LL))(*(_QWORD *)v29, &v41.m256i_i8[4]);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        38LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchAppPositionerHelpers.h",
        (const char *)(unsigned int)v16);
    }
    v40 = 0LL;
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v29 + 112LL))(*(_QWORD *)v29, &v40);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        40LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchAppPositionerHelpers.h",
        (const char *)(unsigned int)v17);
    }
    v26 = 0;
    *(_DWORD *)v37 = 0;
    *(_OWORD *)&v37[8] = 0LL;
    v18 = (*(__int64 (__fastcall **)(_QWORD, signed int *))(**(_QWORD **)v29 + 96LL))(*(_QWORD *)v29, &v26);
    winrt::check_hresult((signed int *)&v31, v18, (unsigned int *)v37);
    v41.m256i_i8[1] = v26 != 0;
  }
  v41.m256i_i8[0] = mi.dwFlags == 1;
  v41.m256i_i32[2] = ExperienceManagerUtils::GetPerMonitorDpi((ExperienceManagerUtils *)v6, v13);
  v41.m256i_i32[7] = 1;
  LODWORD(v42) = 1;
  *(_OWORD *)((char *)&v41.m256i_u64[1] + 4) = 0LL;
  try
  {
    winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current(&v27);
    winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
      &v27,
      v37,
      (__int64)v6);
    v28 = 0LL;
    if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v37, &v28) )
    {
      v41.m256i_i32[7] = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)v37);
    }
    v28 = 0LL;
    v35 = 0;
    v36 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64 *, HMONITOR, _QWORD))(*v27 + 64))(v27, v6, &v28);
    winrt::check_hresult((signed int *)&v31, v19, &v35);
    v31 = 0LL;
    if ( winrt::Windows::Foundation::operator!=(&v28, &v31) )
    {
      LODWORD(v42) = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)&v28);
    }
    v26 = 1;
    winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetShellViewButtonBoundsInRawPixels(
      &v27,
      &v33,
      (__int64)v6,
      (unsigned int *)&v26);
    v31 = 0LL;
    if ( winrt::Windows::Foundation::operator!=(&v33, &v31) )
    {
      v20 = (float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                       (__int64 *)&v33,
                       (struct tagRECT *)&v31);
      v21 = v20[1];
      v22 = *v20 + v20[2];
      v23 = v21 + v20[3];
      v41.m256i_i32[3] = (int)*v20;
      v41.m256i_i32[4] = (int)v21;
      v41.m256i_i32[5] = (int)v22;
      v41.m256i_i32[6] = (int)v23;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61090762>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61090762>::GetImpl'::`2'::impl) )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout3<winrt::WindowsUdk::UI::Shell::TaskbarLayout>::GetTaskbarFrameSize(
        (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))&v27,
        &v31,
        (__int64)v6);
      if ( v31 )
      {
        HIDWORD(v42) = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)&v31);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v37);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5E,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchAppPositionerHelpers.h",
      v24);
    v5 = a1;
    v3 = (__int64 *)v34;
  }
  v41.m256i_i8[1] = 0;
  *(RECT *)v5 = rcMonitor;
  *(RECT *)(v5 + 16) = rcWork;
  *(_OWORD *)(v5 + 32) = v40;
  *(__m256i *)(v5 + 48) = v41;
  *(_QWORD *)(v5 + 80) = v42;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  return v5;
}
