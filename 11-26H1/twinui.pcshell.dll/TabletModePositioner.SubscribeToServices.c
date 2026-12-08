/*
 * XREFs of ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TabletModePositioner::SubscribeToServices(TabletModePositioner *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v16)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v19)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v21)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  char *v22; // r15
  HRESULT (__cdecl *v23)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v24)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, __int64, __int64 *); // rbx
  int v27; // eax
  HRESULT (__cdecl *QueryInterface)(IServiceProvider *, const IID *const, void **); // rbx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v36; // [rsp+30h] [rbp-59h] BYREF
  __int64 v37; // [rsp+38h] [rbp-51h] BYREF
  int v38; // [rsp+40h] [rbp-49h] BYREF
  __int64 v39; // [rsp+48h] [rbp-41h] BYREF
  __int64 v40; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v41[3]; // [rsp+58h] [rbp-31h] BYREF
  char *v42; // [rsp+70h] [rbp-19h]
  __int128 v43; // [rsp+80h] [rbp-9h] BYREF
  __int128 v44; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v40 = 0LL;
  v39 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)this + 39);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 353LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_71;
  }
  v9 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
         a2,
         &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
         &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
         (char *)this + 320);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 354LL;
    goto LABEL_5;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v10 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
           a2,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           (char *)this + 328);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 357LL;
      goto LABEL_5;
    }
  }
  v11 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
         a2,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         (char *)this + 336);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 359LL;
    goto LABEL_5;
  }
  v12 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v12)(
         a2,
         &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
         &GUID_2010122c_468a_480f_8cd1_b85e76f5882e,
         (char *)this + 344);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 360LL;
    goto LABEL_5;
  }
  v13 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
  ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v13)(
    a2,
    &SID_VirtualDesktopManager,
    &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
    (char *)this + 352);
  v14 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
         a2,
         &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
         &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
         (char *)this + 360);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 364LL;
    goto LABEL_5;
  }
  v15 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))v15)(
         a2,
         &unk_1807FC4C8,
         &GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714,
         (char *)this + 368);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 365LL;
    goto LABEL_5;
  }
  v16 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v16)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v40);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 366LL;
    goto LABEL_5;
  }
  v17 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v17)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 376);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 367LL;
    goto LABEL_5;
  }
  v18 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v18)(
         a2,
         &SID_MultitaskingViewVisibilityService,
         &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
         (char *)this + 384);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 368LL;
    goto LABEL_5;
  }
  v19 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v19)(
         a2,
         &SID_ShellTargetingTracker,
         &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
         &v39);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 369LL;
    goto LABEL_5;
  }
  v20 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 49);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v20)(
         a2,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         (char *)this + 392);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 370LL;
    goto LABEL_5;
  }
  v21 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 52);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v21)(
         a2,
         &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
         &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
         (char *)this + 416);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 371LL;
    goto LABEL_5;
  }
  v22 = (char *)this - 24;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 40) + 24LL))(
         *((_QWORD *)this + 40),
         ((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64),
         (char *)this + 468);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 373LL;
    goto LABEL_5;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 41) + 72LL))(
           *((_QWORD *)this + 41),
           ((unsigned __int64)this + 120) & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64),
           (char *)this + 472);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 377LL;
      goto LABEL_5;
    }
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 41) + 24LL))(
      *((_QWORD *)this + 41),
      (char *)this + 212);
  }
  v23 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 51);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v23)(
         a2,
         &SID_TransitionCoordinator,
         &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
         (char *)this + 408);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 381LL;
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 51) + 24LL))(
         *((_QWORD *)this + 51),
         ((unsigned __int64)this + 176) & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64),
         (char *)this + 492);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 382LL;
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned __int64, char *))(**((_QWORD **)this + 47) + 24LL))(
         *((_QWORD *)this + 47),
         &unk_1807FC4D8,
         1LL,
         ((unsigned __int64)this + 144) & -(__int64)(this != (TabletModePositioner *)24),
         (char *)this + 480);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 388LL;
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 48) + 32LL))(
         *((_QWORD *)this + 48),
         ((unsigned __int64)this + 152) & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64),
         (char *)this + 484);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 389LL;
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v39 + 24LL))(
         v39,
         ((unsigned __int64)this + 160) & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64),
         (char *)this + 488);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 390LL;
    goto LABEL_5;
  }
  v41[0] = *((_QWORD *)this + 39);
  v41[1] = *((_QWORD *)this + 41);
  v41[2] = *((_QWORD *)this + 43);
  if ( this == (TabletModePositioner *)24 )
  {
    v42 = 0LL;
  }
  else
  {
    v42 = (char *)this + 64;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 35) + 24LL))(*((_QWORD *)this + 35), v41);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 399LL;
    goto LABEL_5;
  }
  v24 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 53);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v24)(
         a2,
         &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
         &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
         (char *)this + 424);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 402LL;
    goto LABEL_5;
  }
  v37 = 0LL;
  v25 = *((_QWORD *)this + 53);
  v26 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v25 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  v27 = v26(v25, 2LL, &v37);
  v7 = v27;
  if ( v27 >= 0 )
  {
    v36 = 0LL;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v36) >= 0 )
    {
      v38 = 0;
      v29 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 48LL))(v36, &v38);
      if ( v29 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          413LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v29);
      }
      if ( v38 )
      {
        v44 = 0LL;
        v30 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v36 + 88LL))(v36, &v44);
        if ( v30 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            418LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v30);
        }
        v43 = v44;
        v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64))(*(_QWORD *)v37 + 56LL))(
                v37,
                v36,
                &v43,
                1LL);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            419LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v31);
        }
      }
    }
    v32 = 3LL;
    if ( *((_DWORD *)this + 53) != 1 )
    {
      v32 = 0LL;
    }
    v33 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 40LL))(v37, v32);
    v7 = v33;
    if ( v33 >= 0 )
    {
      v33 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v40 + 24LL))(
              v40,
              ((unsigned __int64)this + 128) & -(__int64)(this != (TabletModePositioner *)24),
              (char *)this + 476);
      v7 = v33;
      if ( v33 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        v7 = 0;
        goto LABEL_71;
      }
      v34 = 431LL;
    }
    else
    {
      v34 = 428LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      405LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
LABEL_71:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  return v7;
}
