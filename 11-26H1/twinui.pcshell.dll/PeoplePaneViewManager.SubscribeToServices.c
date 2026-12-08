/*
 * XREFs of ?SubscribeToServices@PeoplePaneViewManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVPeoplePaneViewManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVPeoplePaneViewManager@@@Z
 *     ??$Register@UITabletModeController@@P81@EAAJPEAUITabletModeChangeListener@@PEAK@ZP81@EAAJK@ZPEAVPeoplePaneViewManager@@@SmartCookie@@QEAAJPEAUITabletModeController@@P81@EAAJPEAUITabletModeChangeListener@@PEAK@ZP81@EAAJK@ZPEAVPeoplePaneViewManager@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PeoplePaneViewManager::SubscribeToServices(PeoplePaneViewManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v5; // rdi
  __int64 *v6; // rax
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, char *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, char *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, char *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  HRESULT (__cdecl *v24)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v25; // eax
  __int64 v26; // rdx
  HRESULT (__cdecl *v27)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v28)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v29; // rdi
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v33; // [rsp+30h] [rbp-59h] BYREF
  __int64 v34; // [rsp+38h] [rbp-51h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-49h] BYREF
  __int64 v36; // [rsp+58h] [rbp-31h]
  HSTRING_HEADER v37; // [rsp+60h] [rbp-29h] BYREF
  __int64 v38; // [rsp+78h] [rbp-11h]
  HSTRING_HEADER v39; // [rsp+80h] [rbp-9h] BYREF
  __int64 v40; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  QueryService = a2->lpVtbl->QueryService;
  v5 = (__int64 *)((char *)this + 320);
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)this + 40);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         v6);
  if ( v7 >= 0 )
  {
    v7 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),PeoplePaneViewManager *>(
           (__int64)this + 328,
           *v5,
           v8);
    if ( v7 < 0 )
    {
      v9 = 108LL;
      goto LABEL_3;
    }
    v34 = 0LL;
    v10 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))v10)(
            a2,
            &unk_1807EC0A0,
            &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
            &v34);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        111LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      return (unsigned int)v7;
    }
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.PeopleBarFlyout",
      0x31u,
      0x30u);
    v12 = v34;
    v13 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v34 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
    v14 = v13(v12, v36, (char *)this + 504);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 114LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_40:
      v36 = 0LL;
      goto LABEL_41;
    }
    v14 = CMarshaledInterface::Marshal(
            (__int64 *)this + 64,
            &GUID_1b7781cd_1b97_4728_8b6e_67a7e55cc53c,
            *((IUnknown **)this + 63),
            2);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 115LL;
      goto LABEL_10;
    }
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v37,
      L"Windows.Internal.ShellExperience.PeopleBarJumpView",
      0x33u,
      0x32u);
    v16 = v34;
    v17 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v34 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
    v18 = v17(v16, v38, (char *)this + 520);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = 118LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_16:
      v38 = 0LL;
      goto LABEL_40;
    }
    v18 = CMarshaledInterface::Marshal(
            (__int64 *)this + 66,
            &GUID_ab65b025_ff88_470a_9513_b62bcd7ce879,
            *((IUnknown **)this + 65),
            2);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = 119LL;
      goto LABEL_15;
    }
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v39,
      L"Windows.Internal.ShellExperience.ShoulderTap",
      0x2Du,
      0x2Cu);
    v20 = v34;
    v21 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v34 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 67);
    v22 = v21(v20, v40, (char *)this + 536);
    v7 = v22;
    if ( v22 < 0 )
    {
      v23 = 122LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v22);
LABEL_22:
      v40 = 0LL;
      goto LABEL_16;
    }
    v22 = CMarshaledInterface::Marshal(
            (__int64 *)this + 68,
            &GUID_8667db0d_6960_465f_b9a4_c461863efa91,
            *((IUnknown **)this + 67),
            2);
    v7 = v22;
    if ( v22 < 0 )
    {
      v23 = 123LL;
      goto LABEL_21;
    }
    v33 = 0LL;
    v24 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v25 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v24)(
            a2,
            &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
            &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
            &v33);
    v7 = v25;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64))(*(_QWORD *)v33 + 64LL))(
              v33,
              L"Microsoft.Windows.PeopleExperienceHost_cw5n1h2txyewy!App",
              0x28800000168LL);
      v7 = v25;
      if ( v25 >= 0 )
      {
        v27 = a2->lpVtbl->QueryService;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
        v25 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v27)(
                a2,
                &SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                (char *)this + 168);
        v7 = v25;
        if ( v25 >= 0 )
        {
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
          {
            v28 = a2->lpVtbl->QueryService;
            v29 = (__int64 *)((char *)this + 176);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
            v25 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v28)(
                    a2,
                    &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                    &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                    (char *)this + 176);
            v7 = v25;
            if ( v25 < 0 )
            {
              v26 = 134LL;
              goto LABEL_27;
            }
            v25 = SmartCookie::Register<ITabletModeController,long (ITabletModeController::*)(ITabletModeChangeListener *,unsigned long *),long (ITabletModeController::*)(unsigned long),PeoplePaneViewManager *>(
                    (__int64)this + 192,
                    *v29,
                    v30,
                    v31,
                    (unsigned __int64)this - 24);
            v7 = v25;
            if ( v25 < 0 )
            {
              v26 = 138LL;
              goto LABEL_27;
            }
            v25 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v29 + 24LL))(*v29, (char *)this + 184);
            v7 = v25;
            if ( v25 < 0 )
            {
              v26 = 139LL;
              goto LABEL_27;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          v40 = 0LL;
          v38 = 0LL;
          v7 = 0;
          goto LABEL_40;
        }
        v26 = 130LL;
      }
      else
      {
        v26 = 128LL;
      }
    }
    else
    {
      v26 = 127LL;
    }
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    goto LABEL_22;
  }
  v9 = 104LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
