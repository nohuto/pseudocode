/*
 * XREFs of ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x180252D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x180052BF0 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800635B8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18006DF30 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180071790 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@details@0@$$QEAV_lambda_6bd7261a10689c000d661dd35451fb5d_@@@Z @ 0x1800BE954 (--$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6bd72.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$_SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJNPEAPEAUIInspectable@@@ZN@Z @ 0x1802520D8 (--$_SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z @ 0x18025222C (--$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CStartExperienceManager::PlayTransitionToCortana(
        CStartExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  const char *v3; // r9
  struct IServiceProvider *v4; // rdx
  int MonitorInformation; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // ecx
  HSTRING_HEADER *v11; // rax
  CActionCenterExperienceManager *v12; // r8
  int v13; // eax
  HSTRING_HEADER *v14; // rax
  CActionCenterExperienceManager *v15; // r8
  bool v16; // zf
  unsigned __int8 v17; // bl
  HSTRING_HEADER *v18; // rax
  __int64 v19; // r8
  HSTRING_HEADER *v20; // rax
  struct Windows::Foundation::Collections::IPropertySet *v21; // r9
  volatile int *v22; // rdx
  int v24[2]; // [rsp+48h] [rbp-C0h] BYREF
  HMONITOR hMonitor; // [rsp+50h] [rbp-B8h] BYREF
  struct tagRECT v26; // [rsp+58h] [rbp-B0h] BYREF
  HWND hWnd; // [rsp+68h] [rbp-A0h] BYREF
  bool v28[16]; // [rsp+70h] [rbp-98h] BYREF
  HWND *v29; // [rsp+80h] [rbp-88h] BYREF
  char v30; // [rsp+88h] [rbp-80h]
  int v31; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v32; // [rsp+98h] [rbp-70h]
  int v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-40h]
  _QWORD v37[2]; // [rsp+D0h] [rbp-38h] BYREF
  tagMONITORINFO mi; // [rsp+E0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v34 = -2LL;
  v37[1] = 0LL;
  v37[0] = 0LL;
  v31 = 19;
  v32 = v37;
  v33 = 16;
  hWnd = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 36), a2);
  if ( !(unsigned int)SetWindowCompositionAttribute(hWnd, &v31) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x499,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v3);
  EnableWindow(hWnd, 0);
  hMonitor = (HMONITOR)&hWnd;
  wil::ScopeExit<_lambda_6bd7261a10689c000d661dd35451fb5d_>((__int64)&v29, &hMonitor);
  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         *((ExperienceManagerUtils **)this + 53),
                         v4,
                         (struct CSingleViewShellExperience *)&hstringHeader,
                         &v26,
                         (enum EDGEUI_TRAYSTUCKPLACE *)v24,
                         v28,
                         (struct tagRECT *)&hMonitor);
  v6 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4AB,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    goto LABEL_27;
  }
  *(_QWORD *)&v26.right = 0LL;
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v36,
         (__int64)&v26.right);
  v6 = v7;
  v36 = 0LL;
  if ( v7 >= 0 )
  {
    ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(v28, *(__int64 *)&v26.right);
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(hMonitor, &mi) )
    {
      hMonitor = (HMONITOR)*((_QWORD *)this + 73);
      v10 = 320;
      if ( mi.rcMonitor.right - mi.rcMonitor.left >= 1196 )
        v10 = 344;
      *(float *)&hMonitor = (float)v10 + 48.0;
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180687DE8);
      v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<Windows::Foundation::Size>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)v28,
              (HSTRING)v11[1].Reserved.Reserved1,
              v12,
              (struct Windows::Foundation::IPropertyValue *)hMonitor);
      v6 = v13;
      v36 = 0LL;
      if ( v13 >= 0 )
      {
        v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180687DF0);
        v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<double>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v28,
                (HSTRING)v14[1].Reserved.Reserved1,
                v15);
        v6 = v13;
        v36 = 0LL;
        if ( v13 >= 0 )
        {
          if ( LOBYTE(v24[0]) )
            v16 = v26.left == 0;
          else
            v16 = v26.left == 2;
          v17 = !v16;
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180687DF8);
          v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
                  v28,
                  (__int64)v18[1].Reserved.Reserved1,
                  v19,
                  v17);
          v6 = v13;
          v36 = 0LL;
          if ( v13 >= 0 )
          {
            v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&off_180687E20);
            v13 = CSingleViewShellExperience::Reactivate(
                    (CStartExperienceManager *)((char *)this + 256),
                    (HSTRING)v20[1].Reserved.Reserved1,
                    *(struct Windows::Foundation::Collections::IPropertySet **)&v26.right,
                    v21);
            v6 = v13;
            v36 = 0LL;
            if ( v13 >= 0 )
            {
              *((_BYTE *)this + 593) = 1;
              v30 = 0;
              v6 = 0;
              goto LABEL_25;
            }
            v9 = 1248LL;
          }
          else
          {
            v9 = 1243LL;
          }
        }
        else
        {
          v9 = 1221LL;
        }
      }
      else
      {
        v9 = 1218LL;
      }
      v8 = (unsigned int)v13;
    }
    else
    {
      v6 = -2147418113;
      v8 = 2147549183LL;
      v9 = 1210LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v8);
LABEL_25:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)v28, v22);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x4B1,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26.right);
LABEL_27:
  if ( v30 )
  {
    v30 = 0;
    EnableWindow(*v29, 1);
  }
  return v6;
}
