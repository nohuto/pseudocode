/*
 * XREFs of ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 * Callees:
 *     ??$?4UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDesktopPositioner::_GetLaunchPosition(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IApplicationViewPosition **a3)
{
  int v4; // r15d
  struct wil::details::IFunctorHost *v5; // r8
  __int64 (__fastcall *v6)(struct IApplicationView *, struct IApplicationView ***); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(struct IApplicationView *, DiagnosticsInfo *); // rbx
  int v10; // eax
  __int64 v11; // rdi
  int (__fastcall *v12)(__int64, struct IApplicationView **, DiagnosticsInfo, IUnknownVtbl **); // rbx
  BOOL v13; // r14d
  int (__fastcall *v14)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v15; // rax
  IUnknownVtbl *lpVtbl; // rbx
  int (__fastcall *v17)(IUnknownVtbl *, __int64 *); // rdi
  int DefaultRect; // eax
  __int64 v19; // rdx
  char IsEnabled; // al
  CDesktopPositioner *v21; // rcx
  IUnknownVtbl *v22; // rbx
  int fixed; // eax
  IUnknownVtbl *v25; // [rsp+30h] [rbp-99h] BYREF
  struct IUnknown v26; // [rsp+38h] [rbp-91h] BYREF
  __int64 v27; // [rsp+40h] [rbp-89h] BYREF
  struct IApplicationView *v28; // [rsp+48h] [rbp-81h] BYREF
  int (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-79h] BYREF
  DiagnosticsInfo v30; // [rsp+58h] [rbp-71h] BYREF
  __int64 v31; // [rsp+60h] [rbp-69h]
  __int64 v32; // [rsp+68h] [rbp-61h]
  __int16 v33; // [rsp+70h] [rbp-59h]
  struct IApplicationView **v34; // [rsp+78h] [rbp-51h] BYREF
  __int64 v35; // [rsp+80h] [rbp-49h]
  __int64 v36; // [rsp+88h] [rbp-41h]
  __int64 *v37; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v38[8]; // [rsp+98h] [rbp-31h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-29h]
  int v40; // [rsp+ACh] [rbp-1Dh]
  struct tagRECT v41; // [rsp+C0h] [rbp-9h] BYREF
  struct tagRECT v42; // [rsp+D0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v28 = a2;
  v37 = (__int64 *)a3;
  *a3 = 0LL;
  v34 = &v28;
  v35 = (__int64)this;
  v36 = (__int64)&v37;
  v30 = (DiagnosticsInfo)retaddr;
  v31 = (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp";
  v32 = 0LL;
  v33 = 1985;
  v4 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3);
  *(_QWORD *)&v41.left = &off_1807933C8;
  *(_QWORD *)&v41.right = &v34;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v38, 6353283, &v30);
  wil::details::RunFunctor((wil::details *)&v41, (struct wil::details::IFunctor *)v38, v5);
  if ( v39 )
  {
    *(_DWORD *)(v39 + 16) = v40;
  }
  if ( !*v37 )
  {
    v29 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v6 = *(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationView ***))(*(_QWORD *)v28 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    v35 = -1LL;
    v36 = -1LL;
    v7 = v6(v28, &v34);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2001LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v7);
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      return v8;
    }
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v9 = *(__int64 (__fastcall **)(struct IApplicationView *, DiagnosticsInfo *))(*(_QWORD *)v28 + 488LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    v10 = v9(v28, &v30);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2004LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v10);
LABEL_41:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      goto LABEL_42;
    }
    v25 = 0LL;
    v11 = *((_QWORD *)this + 34);
    v12 = *(int (__fastcall **)(__int64, struct IApplicationView **, DiagnosticsInfo, IUnknownVtbl **))(*(_QWORD *)v11 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v12)(v11, v34, v30, &v25) >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
      {
        LODWORD(v27) = 2;
        if ( !*((_BYTE *)this + 577) )
        {
          if ( CDesktopPositioner::ShouldMaximizeViewByDefault(
                 this,
                 (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v28) )
          {
            if ( (*((int (__fastcall **)(IUnknownVtbl *, __int64 *))v25->QueryInterface + 4))(v25, &v27) >= 0
              && (_DWORD)v27 == 2 )
            {
              v42 = 0LL;
              if ( (*((int (__fastcall **)(IUnknownVtbl *, struct tagRECT *))v25->QueryInterface + 7))(v25, &v42) >= 0 )
              {
                *(_QWORD *)&v41.left = 0LL;
                LODWORD(v26.lpVtbl) = 3;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41.left);
                if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                            &v41,
                            (int *)&v26,
                            (__int128 *)&v42.left) >= 0 )
                {
                  v22 = *(IUnknownVtbl **)&v41.left;
                  if ( v25 != *(IUnknownVtbl **)&v41.left )
                  {
                    v26.lpVtbl = *(IUnknownVtbl **)&v41.left;
                    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
                    v26.lpVtbl = v25;
                    v25 = v22;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41.left);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=<IOcclusionBasedApplicationViewPosition>(
        (__int64 *)&v29,
        &v25);
      v4 = 0;
    }
    else
    {
      v13 = 0;
      v26.lpVtbl = 0LL;
      v14 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v28;
      v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v26);
      if ( v14(v28, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v15) >= 0 )
      {
        v27 = 0LL;
        lpVtbl = v26.lpVtbl;
        v17 = (int (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v26.lpVtbl->QueryInterface + 3);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
        if ( v17(lpVtbl, &v27) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 328LL))(v27, 0LL) != 0;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
      }
      v41 = 0LL;
      DefaultRect = CDesktopPositioner::_GetDefaultRect(this, 0LL, v13, &v41);
      v8 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v19 = 2029LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)DefaultRect);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
LABEL_40:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        goto LABEL_41;
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl);
      if ( !*((_DWORD *)this + 136)
        || IsEnabled
        && !*((_BYTE *)this + 577)
        && CDesktopPositioner::ShouldMaximizeViewByDefault(
             this,
             (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v28) )
      {
        v42 = 0LL;
        DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v21, &v41, &v42);
        v8 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v19 = 2045LL;
          goto LABEL_15;
        }
        LODWORD(v27) = 3;
        DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                        (__int64 *)&v29,
                        (int *)&v27,
                        (__int128 *)&v42.left);
        v8 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v19 = 2046LL;
          goto LABEL_15;
        }
      }
      else
      {
        DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                        (__int64 *)&v29,
                        &v41);
        v8 = DefaultRect;
        if ( DefaultRect < 0 )
        {
          v19 = 2040LL;
          goto LABEL_15;
        }
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
    }
    fixed = CDesktopPositioner::_FixPosition(this, v4, v29, v37);
    v8 = fixed;
    if ( fixed < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2087LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)fixed);
      goto LABEL_40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  }
  return 0LL;
}
