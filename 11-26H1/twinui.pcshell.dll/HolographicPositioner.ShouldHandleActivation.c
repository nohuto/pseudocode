/*
 * XREFs of ?ShouldHandleActivation@HolographicPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$LaunchInHolographic@W4HolographicLaunchReason@@I@HolographicPositionerTelemetry@@SAX$$QEAW4HolographicLaunchReason@@$$QEAI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_IsSelfActivation@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@PEAH@Z
 *     ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA_NPEAUHSTRING__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     ?IsViewManaged@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z
 *     ?IsVoiceActivation@PositionerPropertySetHelpers@@YAJV?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@PEA_N@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _LogEventWithApplicationViewData_unsigned_int_
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HolographicPositioner::ShouldHandleActivation(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))
{
  char v6; // al
  IUnknownVtbl *lpVtbl; // rcx
  int (__fastcall *v9)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v10; // rax
  unsigned __int8 IsViewContextHolographic; // si
  HRESULT (__cdecl *v12)(IUnknown *, const IID *const, void **); // rbx
  PositionerPropertySetHelpers *v13; // rcx
  int DetailsForActivation; // eax
  struct Windows::Foundation::Collections::IPropertySet *v15; // rcx
  char v16; // bl
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  HRESULT v20; // eax
  __int64 v21; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v22; // rcx
  struct IUnknown v23; // [rsp+20h] [rbp-50h] BYREF
  char v24[8]; // [rsp+28h] [rbp-48h] BYREF
  int v25[2]; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v26; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v25[0] = 0;
  if ( (*(int (__fastcall **)(struct IApplicationView *, const wchar_t *, int *))(*(_QWORD *)a2 + 152LL))(
         a2,
         L"Microsoft.MixedReality.Portal_8wekyb3d8bbwe!App",
         v25) < 0
    || (v6 = 1, !v25[0]) )
  {
    v6 = 0;
  }
  if ( v6 )
  {
    return 0LL;
  }
  v23.lpVtbl = 0LL;
  (**(void (__fastcall ***)(struct IApplicationView *, GUID *, struct IUnknown *))a2)(
    a2,
    &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
    &v23);
  lpVtbl = v23.lpVtbl;
  if ( v23.lpVtbl )
  {
    v25[0] = 6;
    if ( (*(int (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 400LL))(a2, v25) >= 0 && v25[0] == 1 )
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
      return 1LL;
    }
    lpVtbl = v23.lpVtbl;
  }
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  if ( !IsHolographicWin32SlatesFeatureEnabled() )
  {
    v23.lpVtbl = 0LL;
    v9 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2;
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((__int64 *)&v23);
    if ( v9(a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v10) < 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
      return 0LL;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
  }
  IsViewContextHolographic = 0;
  v26 = 0LL;
  if ( !a3
    || (v12 = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))**a3,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26),
        ((int (__fastcall *)(_QWORD, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v12)(
          a3,
          &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
          &v26) < 0) )
  {
    if ( HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6) )
    {
      LODWORD(v23.lpVtbl) = 0;
      if ( (int)HolographicPositioner::IsViewManaged((HolographicPositioner *)((char *)this - 32), a2, (int *)&v23) >= 0 )
      {
        if ( LODWORD(v23.lpVtbl) )
        {
          LODWORD(v23.lpVtbl) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
          v25[0] = 3;
          HolographicPositionerTelemetry::LaunchInHolographic<enum HolographicLaunchReason,unsigned int>(
            v25,
            (int *)&v23);
          IsViewContextHolographic = 1;
        }
      }
    }
    goto LABEL_54;
  }
  LODWORD(v23.lpVtbl) = 0;
  v25[0] = 0;
  if ( (int)HolographicPositioner::_IsSelfActivation(
              (HolographicPositioner *)((char *)this - 168),
              (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2,
              v26,
              v25) >= 0
    && v25[0]
    && (int)HolographicPositioner::IsViewManaged((HolographicPositioner *)((char *)this - 32), a2, (int *)&v23) >= 0
    && LODWORD(v23.lpVtbl) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    return 1LL;
  }
  LODWORD(v23.lpVtbl) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v13, a3, &v23, 0LL);
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      705LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
  }
  if ( ((__int64)v23.lpVtbl & 0x10) != 0 )
  {
    v15 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return 0LL;
  }
  v16 = 1;
  if ( ((__int64)v23.lpVtbl & 4) != 0 )
  {
    LODWORD(v23.lpVtbl) = 0;
    if ( (int)HolographicPositioner::IsViewManaged((HolographicPositioner *)((char *)this - 32), a2, (int *)&v23) >= 0
      && LODWORD(v23.lpVtbl) )
    {
      IsViewContextHolographic = 1;
      goto LABEL_48;
    }
    IsViewContextHolographic = 0;
  }
  else
  {
    if ( ((__int64)v23.lpVtbl & 1) != 0 )
    {
      *(_QWORD *)v25 = v26;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v25);
      string = 0LL;
      v20 = WindowsCreateStringReference(L"AppInstanceId", 0xDu, &hstringHeader, &string);
      if ( v20 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
      }
      if ( Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)v25,
             string) )
      {
        LODWORD(v23.lpVtbl) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
        LogEventWithApplicationViewData_unsigned_int_((__int64)a2, v21, (int *)&v23);
      }
      else
      {
        v16 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
      IsViewContextHolographic = 0;
      if ( !v16 )
      {
        goto LABEL_45;
      }
    }
    IsViewContextHolographic = HolographicPositioner::_IsViewContextHolographic(
                                 (HolographicPositioner *)((char *)this - 168),
                                 a2,
                                 v26);
  }
  if ( IsViewContextHolographic )
  {
    goto LABEL_48;
  }
LABEL_45:
  if ( HolographicPositioner::_IsDisplayContextHolographic((HolographicPositioner *)((char *)this - 168), v17, v18, v19) )
  {
    v24[0] = 0;
    v23.lpVtbl = (IUnknownVtbl *)v26;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
    PositionerPropertySetHelpers::IsVoiceActivation((__int64 *)&v23, v24);
    if ( v24[0] )
    {
      LODWORD(v23.lpVtbl) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
      v25[0] = 4;
      HolographicPositionerTelemetry::LaunchInHolographic<enum HolographicLaunchReason,unsigned int>(v25, (int *)&v23);
      IsViewContextHolographic = 1;
LABEL_48:
      if ( HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6) )
      {
        *((_BYTE *)this + 144) = 1;
      }
    }
  }
LABEL_54:
  v22 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return IsViewContextHolographic;
}
