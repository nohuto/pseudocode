/*
 * XREFs of ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?GetTargetPresenterKind@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationWindowPresenterKindInternal@WindowingEnvironment@ApplicationModel@Internal@5@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsFullScreenModeDisabledForView@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall FullScreenPositioner::ShouldHandleActivation(
        FullScreenPositioner *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))
{
  int (__fastcall *v6)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  struct IApplicationView *v8; // rdx
  PositionerPropertySetHelpers *v9; // rcx
  int DetailsForActivation; // eax
  wil::details::in1diag3 *v11; // rcx
  struct IApplicationView *v12; // rdx
  BOOL v13; // edi
  int (__fastcall *v14)(struct IApplicationView *, GUID *, __int64 *); // rbx
  int (__fastcall *v15)(struct IApplicationView *, struct IUnknown *); // rbx
  HRESULT (__cdecl *v16)(IUnknown *, const IID *const, void **); // rbx
  int TargetPresenterKind; // eax
  bool *v18; // r9
  unsigned int v19; // ebx
  __int64 v20; // rdx
  ViewModePreferencesHelpers *v22; // [rsp+20h] [rbp-30h] BYREF
  __int64 v23; // [rsp+28h] [rbp-28h] BYREF
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IUnknown v28; // [rsp+88h] [rbp+38h] BYREF
  int v29; // [rsp+98h] [rbp+48h] BYREF

  v23 = 0LL;
  v6 = **a2;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v23);
  if ( v6((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v7) < 0
    || FullScreenPositionerHelpers::IsFullScreenModeDisabledForView((FullScreenPositionerHelpers *)a2, v8) )
  {
    goto LABEL_29;
  }
  LODWORD(v28.lpVtbl) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v9, a3, &v28, 0LL);
  v11 = retaddr;
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      367LL,
      (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
  }
  if ( ((__int64)v28.lpVtbl & 0x10) != 0 || (unsigned int)IsGamingFullScreenExperienceActive(v11) )
  {
LABEL_29:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
    return 0LL;
  }
  else
  {
    if ( FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(a2, v12) )
    {
      v13 = 1;
    }
    else
    {
      v13 = 0;
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v14 = (*a2)[17];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      if ( ((int (__fastcall *)(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *), __int64 *))v14)(
             a2,
             &v24) >= 0 )
      {
        LODWORD(v28.lpVtbl) = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int64, struct IUnknown *))(**((_QWORD **)this + 18) + 24LL))(
               *((_QWORD *)this + 18),
               v24,
               &v28) >= 0 )
        {
          LOBYTE(v13) = LODWORD(v28.lpVtbl) == 2;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      if ( !v13 )
      {
        v28.lpVtbl = 0LL;
        v15 = (int (__fastcall *)(struct IApplicationView *, struct IUnknown *))(*a2)[33];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        if ( v15((struct IApplicationView *)a2, &v28) >= 0 )
        {
          LOBYTE(v13) = (*((unsigned int (__fastcall **)(IUnknownVtbl *))v28.lpVtbl->QueryInterface + 3))(v28.lpVtbl) == 4;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      }
    }
    if ( a3 && !v13 )
    {
      v22 = 0LL;
      v16 = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))**a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      TargetPresenterKind = ((__int64 (__fastcall *)(_QWORD, GUID *, ViewModePreferencesHelpers **))v16)(
                              a3,
                              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                              &v22);
      v19 = TargetPresenterKind;
      if ( TargetPresenterKind < 0 )
      {
        v20 = 415LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
          (const char *)(unsigned int)TargetPresenterKind);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
        return v19;
      }
      v29 = 0;
      LOBYTE(v28.lpVtbl) = 0;
      TargetPresenterKind = ViewModePreferencesHelpers::GetTargetPresenterKind(
                              v22,
                              (struct Windows::Foundation::Collections::IPropertySet *)&v29,
                              (enum Windows::Internal::ApplicationModel::WindowingEnvironment::ApplicationWindowPresenterKindInternal *)&v28,
                              v18);
      v19 = TargetPresenterKind;
      if ( TargetPresenterKind < 0 )
      {
        v20 = 419LL;
        goto LABEL_22;
      }
      v13 = LOBYTE(v28.lpVtbl) && v29 == 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
    return v13;
  }
}
