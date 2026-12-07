/*
 * XREFs of ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?SetDesktopWallpaper@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FxVdSsGuard@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FxVdWpDl@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AssignWallpaperToDesktop@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?get@?$static_lazy@VVirtualDesktopTelemetry@VirtualDesktop@@@details@wil@@QEAAPEAVVirtualDesktopTelemetry@VirtualDesktop@@P6AXXZ@Z
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?GetCurrentRenderedWallpaperPath@CVirtualDesktopManager@@AEAAJPEAPEAUHSTRING__@@@Z
 *     ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 *     ?IsSlideShowEnabled@CVirtualDesktopManager@@CA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ
 *     ?Stop@VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@_N@Z
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?VirtualDesktopSwitchPhase_@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_36c2e2de69895254d1f588e0e2700006_::__lambda_36c2e2de69895254d1f588e0e2700006_
 *     memset_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_36c2e2de69895254d1f588e0e2700006___
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_3a8d0027d1952a7291fc0ed058a1ccdb___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopManager::SetDesktopWallpaperInternal(
        CVirtualDesktopManager *this,
        int (__fastcall ***a2)(struct IVirtualDesktop *, GUID *, __int64 *),
        HSTRING a3)
{
  int (__fastcall ***v3)(struct IVirtualDesktop *, GUID *, __int64 *); // r15
  unsigned int *v4; // r13
  int v6; // eax
  unsigned int v7; // edi
  HSTRING *v8; // rax
  CVirtualDesktopManager *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  VirtualDesktop::VirtualDesktopTelemetry *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  VirtualDesktop::VirtualDesktopTelemetry *v15; // rcx
  int CurrentDesktopInternal; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  char v19; // si
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  bool v24; // r14
  bool v25; // di
  HSTRING *v26; // rax
  HRESULT v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // edi
  DWORD CurrentThreadId; // eax
  __int64 v32; // rcx
  bool v33; // [rsp+20h] [rbp-548h]
  _BYTE string1[12]; // [rsp+28h] [rbp-540h] BYREF
  int v35; // [rsp+34h] [rbp-534h]
  INT32 result[2]; // [rsp+38h] [rbp-530h] BYREF
  HSTRING string2; // [rsp+40h] [rbp-528h] BYREF
  HSTRING *p_string2; // [rsp+48h] [rbp-520h] BYREF
  CVirtualDesktopManager *v39; // [rsp+50h] [rbp-518h]
  volatile signed __int32 *v40[42]; // [rsp+60h] [rbp-508h] BYREF
  HSTRING **p_p_string2; // [rsp+1B0h] [rbp-3B8h]
  volatile signed __int32 *v42[42]; // [rsp+1C0h] [rbp-3A8h] BYREF
  _WORD pvParam[264]; // [rsp+310h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]

  v3 = a2;
  v4 = (unsigned int *)this;
  v39 = this;
  p_string2 = (HSTRING *)a2;
  string2 = a3;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13)) )
  {
    return 2147942487LL;
  }
  v6 = CVirtualDesktopManager::AssignWallpaperToDesktop((CVirtualDesktopManager *)v4, v3, string2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1172LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FxVdWpDl>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FxVdWpDl>::GetImpl'::`2'::impl) )
  {
LABEL_15:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
      && VirtualDesktop::VirtualDesktopTelemetry::IsEnabled(v13) )
    {
      wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
        v14,
        (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(v15, L"WallpaperChanged");
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v42,
      (__int64)"VirtualDesktopSetWallpaperActivity");
    v42[0] = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::`vftable';
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity *)v42);
    *(_QWORD *)result = 0LL;
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(
                               (CVirtualDesktopManager *)(v4 + 2),
                               (struct IVirtualDesktop **)result);
    v7 = CurrentDesktopInternal;
    if ( CurrentDesktopInternal < 0 )
    {
      v17 = (unsigned int)CurrentDesktopInternal;
      v18 = 1202LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)v17);
LABEL_44:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)result);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::~VirtualDesktopSetWallpaperActivity(v42);
      return v7;
    }
    if ( SHIsSameObject(*(struct IUnknown **)result, (struct IUnknown *)v3) )
    {
      v19 = 1;
      *(_DWORD *)string1 = 16;
      *(_QWORD *)&string1[4] = 0LL;
      v35 = 0;
      if ( !SystemParametersInfoW(0x42u, 0x10u, string1, 0) || (string1[4] & 1) == 0 )
      {
        v24 = !CVirtualDesktopManager::IsSlideShowEnabled(v21, v20, v22, v23);
        try
        {
          winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings((struct IUnknown *)string1);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FxVdSsGuard>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FxVdSsGuard>::GetImpl'::`2'::impl) )
          {
            v25 = 0;
            if ( (unsigned int)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)string1) != 1 )
            {
              v25 = v24;
            }
          }
          else
          {
            v25 = (unsigned int)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType((__int64 *)string1) != 1;
          }
          v33 = v25;
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)string1);
        }
        catch ( ... )
        {
          v19 = 1;
          v25 = v33;
          v4 = (unsigned int *)v39;
          v3 = (int (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))p_string2;
        }
        memset_0(pvParam, 0, 0x208uLL);
        if ( (!SystemParametersInfoW(0x73u, 0x104u, pvParam, 0) || pvParam[0]) && v25 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FxVdWpDl>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FxVdWpDl>::GetImpl'::`2'::impl) )
          {
            *(_QWORD *)string1 = 0LL;
            v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put((HSTRING *)string1);
            v27 = WindowsDuplicateString(string2, v26);
            if ( v27 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1258LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                (const char *)(unsigned int)v27);
            }
            wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
              (struct wil::details::IFailureCallback *)v40,
              (__int64)v42);
            v40[0] = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::`vftable';
            p_p_string2 = *(HSTRING ***)string1;
            *(_QWORD *)string1 = 0LL;
            v30 = Windows::Internal::ComTaskPool::QueueTask__lambda_36c2e2de69895254d1f588e0e2700006___(
                    v29,
                    v28,
                    v4[76],
                    (__int64)v40);
            lambda_36c2e2de69895254d1f588e0e2700006_::__lambda_36c2e2de69895254d1f588e0e2700006_((HSTRING *)v40);
            if ( v30 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1282LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                (const char *)(unsigned int)v30);
            }
            wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)string1);
          }
          else
          {
            p_string2 = &string2;
            wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
              (struct wil::details::IFailureCallback *)v40,
              (__int64)v42);
            v40[0] = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::`vftable';
            p_p_string2 = &p_string2;
            CurrentThreadId = GetCurrentThreadId();
            v7 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_3a8d0027d1952a7291fc0ed058a1ccdb___(
                   v32,
                   CurrentThreadId,
                   (__int64)v40);
            VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::~VirtualDesktopSetWallpaperActivity(v40);
            if ( (v7 & 0x80000000) != 0 )
            {
              v17 = v7;
              v18 = 1337LL;
              goto LABEL_41;
            }
          }
        }
      }
    }
    else
    {
      v19 = 0;
    }
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::Stop(
      (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity *)v42,
      (struct IVirtualDesktop *)v3,
      v19);
    v7 = 0;
    goto LABEL_44;
  }
  result[0] = 0;
  *(_QWORD *)string1 = 0LL;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put((HSTRING *)string1);
  if ( (int)CVirtualDesktopManager::GetCurrentRenderedWallpaperPath(v9, v8) < 0
    || !*(_QWORD *)string1
    || WindowsCompareStringOrdinal(*(HSTRING *)string1, string2, result) < 0
    || result[0] )
  {
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)string1);
    goto LABEL_15;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( VirtualDesktop::VirtualDesktopTelemetry::IsEnabled(v10) )
    {
      wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
        v11,
        (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(v12, L"WallpaperUnchanged");
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)string1);
  return 0LL;
}
