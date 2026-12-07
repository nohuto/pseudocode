/*
 * XREFs of ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?_GetRectAndFlagsFromPresentationArgs@CDesktopPositioner@@AEAAJPEAUIPresentationRequestedArgs@@UtagRECT@@PEAU3@PEAW4TRY_POSITION_VIEW_FLAGS@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAppViewOperationWithTitleBarAndChromeConfigured@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIApplicationViewOperation@@W4PositionScenario@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3d7ab6c58f8171edeebe3a3c937a5fed_::operator()
 */

__int64 __fastcall CDesktopPositioner::InitializePositionHelper(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct IPresentationRequestedArgs *a4)
{
  PositionerPropertySetHelpers *v7; // rcx
  int DetailsForActivation; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int RestorePosition; // eax
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v18; // eax
  __int64 v19; // rdx
  struct IApplicationViewOperation *v20; // [rsp+50h] [rbp-79h] BYREF
  struct IApplicationViewPosition *v21; // [rsp+58h] [rbp-71h] BYREF
  struct IUnknown v22; // [rsp+60h] [rbp-69h] BYREF
  struct IImmersiveMonitor *v23; // [rsp+68h] [rbp-61h] BYREF
  __int64 v24[2]; // [rsp+70h] [rbp-59h] BYREF
  struct tagRECT v25; // [rsp+80h] [rbp-49h] BYREF
  struct IApplicationView *v26; // [rsp+90h] [rbp-39h] BYREF
  __int64 v27; // [rsp+98h] [rbp-31h] BYREF
  struct tagRECT v28; // [rsp+A0h] [rbp-29h] BYREF
  struct IApplicationViewPosition **v29; // [rsp+B0h] [rbp-19h]
  struct tagRECT v30; // [rsp+C0h] [rbp-9h] BYREF
  struct tagRECT v31; // [rsp+D0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  *(_QWORD *)&v25.left = a2;
  v26 = (struct IApplicationView *)a3;
  wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v27, &v25);
  LODWORD(v22.lpVtbl) = 0;
  *(_QWORD *)&v25.left = 0LL;
  *(_QWORD *)&v25.right = 0LL;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v7,
                           (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v26,
                           &v22,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)&v25);
  v9 = DetailsForActivation;
  if ( DetailsForActivation >= 0 )
  {
    if ( v27 )
    {
LABEL_34:
      v9 = 0;
      goto LABEL_35;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v10 = CDesktopPositioner::CreateAppViewOperationWithTitleBarAndChromeConfigured(this, a2, &v20);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3135LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v10);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      goto LABEL_35;
    }
    v21 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 576) )
    {
      *((_BYTE *)this + 577) = ((__int64)v22.lpVtbl & 0x10) != 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    RestorePosition = CDesktopPositioner::_GetRestorePosition(
                        this,
                        a2,
                        (struct PositionerPropertySetHelpers::ViewSizePreferences *)&v25,
                        &v21);
    v9 = RestorePosition;
    if ( RestorePosition < 0 )
    {
      v12 = 3151LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)RestorePosition);
LABEL_13:
      *((_BYTE *)this + 577) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_6;
    }
    if ( !v26 || !v21 )
    {
      RestorePosition = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                          a2,
                          v20);
      v9 = RestorePosition;
      if ( RestorePosition < 0 )
      {
        v12 = 3225LL;
        goto LABEL_12;
      }
      goto LABEL_33;
    }
    v24[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v21,
                v24) >= 0 )
    {
      *(_QWORD *)&v28.left = v24;
      *(_QWORD *)&v28.right = &v26;
      v29 = &v21;
      lambda_3d7ab6c58f8171edeebe3a3c937a5fed_::operator()((__int64 **)&v28);
    }
    v31 = 0LL;
    if ( v21 )
    {
      v13 = (*(__int64 (__fastcall **)(struct IApplicationViewPosition *, struct tagRECT *))(*(_QWORD *)v21 + 24LL))(
              v21,
              &v31);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3195LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    v30 = 0LL;
    LODWORD(v22.lpVtbl) = 0;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v25 = v31;
    if ( (int)CDesktopPositioner::_GetRectAndFlagsFromPresentationArgs(
                this,
                a4,
                &v25,
                &v30,
                (enum TRY_POSITION_VIEW_FLAGS *)&v22,
                &v23) >= 0 )
    {
      *(_QWORD *)&v25.left = 0LL;
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
              (__int64 *)&v25.left,
              &v30);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 3204LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25.left);
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
        goto LABEL_13;
      }
      v28 = v30;
      v16 = CDesktopPositioner::PositionViewWithOptions(
              (__int64)this,
              a2,
              &v28,
              (char)v22.lpVtbl,
              (__int64)v20,
              7,
              (__int64)v23);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3209LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v16);
        v14 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, struct IApplicationViewPosition *))(*(_QWORD *)v20 + 80LL))(
                v20,
                v21);
        v9 = v14;
        if ( v14 < 0 )
        {
          v15 = 3212LL;
          goto LABEL_24;
        }
        v14 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                a2,
                v20);
        v9 = v14;
        if ( v14 < 0 )
        {
          v15 = 3213LL;
          goto LABEL_24;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25.left);
      goto LABEL_32;
    }
    v18 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, struct IApplicationViewPosition *))(*(_QWORD *)v20 + 80LL))(
            v20,
            v21);
    v9 = v18;
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
              a2,
              v20);
      v9 = v18;
      if ( v18 >= 0 )
      {
LABEL_32:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
LABEL_33:
        *((_BYTE *)this + 577) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        goto LABEL_34;
      }
      v19 = 3220LL;
    }
    else
    {
      v19 = 3219LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3129LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)DetailsForActivation);
LABEL_35:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
  return v9;
}
