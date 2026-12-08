/*
 * XREFs of ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullScreenPositioner::SubscribeToServices(FullScreenPositioner *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  char *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v11; // eax
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v13; // eax
  __int64 v14; // rdx
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v16; // rax
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  char *v19; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v22; // [rsp+60h] [rbp+30h] BYREF
  __int64 v23; // [rsp+68h] [rbp+38h] BYREF
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF

  QueryService = a2->lpVtbl->QueryService;
  v5 = (char *)this + 176;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v24 = 0LL;
    v8 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
           a2,
           &IID_IActiveZBandNotificationForMonitorService,
           &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
           &v24);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v22 = 0LL;
      v10 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v10)(
              a2,
              &SID_IImmersiveMonitorService,
              &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
              &v22);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v23 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
          || (v12 = a2->lpVtbl->QueryService,
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23),
              v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v12)(
                      a2,
                      &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                      &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                      &v23),
              v7 = v13,
              v13 >= 0) )
        {
          v15 = a2->lpVtbl->QueryService;
          v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)this + 21);
          v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v15)(
                  a2,
                  &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                  &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                  v16);
          v7 = v13;
          if ( v13 >= 0 )
          {
            v17 = a2->lpVtbl->QueryService;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
            v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v17)(
                    a2,
                    &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
                    &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
                    (char *)this + 224);
            v7 = v13;
            if ( v13 >= 0 )
            {
              v18 = a2->lpVtbl->QueryService;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
              v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v18)(
                      a2,
                      &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                      &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                      (char *)this + 232);
              v7 = v13;
              if ( v13 >= 0 )
              {
                v19 = (char *)this - 32;
                v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v24 + 24LL))(
                        v24,
                        ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 32) >> 64),
                        (char *)this + 288);
                v7 = v13;
                if ( v13 >= 0 )
                {
                  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v22 + 24LL))(
                          v22,
                          ((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)v19 >> 64),
                          (char *)this + 292);
                  v7 = v13;
                  if ( v13 >= 0 )
                  {
                    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 21) + 96LL))(
                            *((_QWORD *)this + 21),
                            ((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)v19 >> 64),
                            (char *)this + 296);
                    v7 = v13;
                    if ( v13 >= 0 )
                    {
                      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
                        || (v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v23 + 72LL))(
                                    v23,
                                    ((unsigned __int64)this + 120) & -(__int64)(this != (FullScreenPositioner *)32),
                                    (char *)this + 300),
                            v7 = v13,
                            v13 >= 0) )
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                        v7 = 0;
                        goto LABEL_28;
                      }
                      v14 = 224LL;
                    }
                    else
                    {
                      v14 = 221LL;
                    }
                  }
                  else
                  {
                    v14 = 220LL;
                  }
                }
                else
                {
                  v14 = 219LL;
                }
              }
              else
              {
                v14 = 217LL;
              }
            }
            else
            {
              v14 = 216LL;
            }
          }
          else
          {
            v14 = 215LL;
          }
        }
        else
        {
          v14 = 212LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          207LL,
          (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
          (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        204LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v9);
    }
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    201LL,
    (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
