/*
 * XREFs of ?_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CMultitaskingViewServiceProvider@@UEAAJXZ
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIMultitaskingViewServiceProvider@@UIMultitaskingViewTaskScheduler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIMultitaskingViewServiceProvider@@UIMultitaskingViewTaskScheduler@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$CAutoMemPtr@UINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlAllUpView@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CMultitaskingViewServiceProvider::_StartMTVThread(CMultitaskingViewServiceProvider *this)
{
  __int64 *v2; // rsi
  unsigned int LastError; // ebx
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  void (__fastcall ***v16)(_QWORD, GUID *, IUnknown **); // rdi
  void (__fastcall *v17)(_QWORD, GUID *, IUnknown **); // rbx
  int v18; // eax
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, IUnknown **); // rbx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 (__fastcall ***v25)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v26)(_QWORD, GUID *, IUnknown **); // rbx
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // eax
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  int v42; // eax
  int v43; // eax
  wil::details::in1diag3 *v44; // rcx
  __int64 v45; // rdx
  HANDLE EventW; // rdi
  const char *v47; // r9
  __int64 v48; // rdx
  int v50[2]; // [rsp+20h] [rbp-89h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-81h] BYREF
  void *v52; // [rsp+30h] [rbp-79h] BYREF
  void *v53; // [rsp+38h] [rbp-71h] BYREF
  void *v54; // [rsp+40h] [rbp-69h] BYREF
  void *v55; // [rsp+48h] [rbp-61h] BYREF
  void *v56; // [rsp+50h] [rbp-59h] BYREF
  IUnknown *v57; // [rsp+58h] [rbp-51h] BYREF
  IUnknown *v58; // [rsp+60h] [rbp-49h] BYREF
  void *v59; // [rsp+68h] [rbp-41h] BYREF
  IUnknown *v60; // [rsp+70h] [rbp-39h] BYREF
  void *v61; // [rsp+78h] [rbp-31h] BYREF
  void *v62; // [rsp+80h] [rbp-29h] BYREF
  void *v63; // [rsp+88h] [rbp-21h] BYREF
  void *v64; // [rsp+90h] [rbp-19h] BYREF
  void *v65; // [rsp+98h] [rbp-11h] BYREF
  void *v66; // [rsp+A0h] [rbp-9h] BYREF
  void *v67; // [rsp+A8h] [rbp-1h] BYREF
  void *v68; // [rsp+B0h] [rbp+7h] BYREF
  void *v69; // [rsp+B8h] [rbp+Fh] BYREF
  void *v70; // [rsp+C0h] [rbp+17h] BYREF
  void *v71; // [rsp+C8h] [rbp+1Fh] BYREF
  CMultitaskingViewServiceProvider::INIT_THREAD_DATA *v72; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v2 = (__int64 *)operator new(200LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[24] = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[7] = 0LL;
    v2[8] = 0LL;
    v2[9] = 0LL;
    v2[10] = 0LL;
    v2[11] = 0LL;
    v2[12] = 0LL;
    v2[13] = 0LL;
    v2[14] = 0LL;
    v2[15] = 0LL;
    v2[16] = 0LL;
    v2[17] = 0LL;
    v2[18] = 0LL;
    v2[19] = 0LL;
    v2[20] = 0LL;
    v2[21] = 0LL;
    v2[22] = 0LL;
    v2[23] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  v72 = (CMultitaskingViewServiceProvider::INIT_THREAD_DATA *)v2;
  if ( v2 )
  {
    *(_QWORD *)v50 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v50);
    Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IMultitaskingViewServiceProvider,IMultitaskingViewTaskScheduler>>(
      (IUnknown *)this,
      &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
      v50);
    v4 = CMarshaledInterface::Marshal(v2, &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215, *(IUnknown **)v50, 2);
    LastError = v4;
    if ( v4 < 0 )
    {
      v5 = 307LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v4);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v50);
      goto LABEL_122;
    }
    v4 = CMarshaledInterface::Marshal(v2 + 1, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, *((IUnknown **)this + 28), 2);
    LastError = v4;
    if ( v4 < 0 )
    {
      v5 = 309LL;
      goto LABEL_8;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v6 = IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
           &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
           &ppvOut);
    LastError = v6;
    if ( v6 < 0 )
    {
      v7 = 312LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v6);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_9;
    }
    v6 = CMarshaledInterface::Marshal(v2 + 3, &GUID_e0fe7384_5482_4659_ab2c_4ff038948779, (IUnknown *)ppvOut, 2);
    LastError = v6;
    if ( v6 < 0 )
    {
      v7 = 313LL;
      goto LABEL_14;
    }
    v52 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v8 = IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
           &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
           &v52);
    LastError = v8;
    if ( v8 < 0 )
    {
      v9 = 316LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v8);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
      goto LABEL_15;
    }
    v8 = CMarshaledInterface::Marshal(v2 + 2, &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3, (IUnknown *)v52, 2);
    LastError = v8;
    if ( v8 < 0 )
    {
      v9 = 317LL;
      goto LABEL_20;
    }
    v54 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_VirtualDesktopManager,
           &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
           &v54) >= 0 )
    {
      CMarshaledInterface::Marshal(v2 + 4, &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c, (IUnknown *)v54, 2);
    }
    v53 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_VirtualDesktopPinnedApps,
           &GUID_4ce81583_1e4c_4632_a621_07a53543148f,
           &v53) >= 0 )
    {
      v10 = CMarshaledInterface::Marshal(v2 + 5, &GUID_4ce81583_1e4c_4632_a621_07a53543148f, (IUnknown *)v53, 2);
      LastError = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          328LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v10);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
        goto LABEL_21;
      }
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      v67 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
      v11 = IUnknown_QueryService(
              *((IUnknown **)this + 2),
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &v67);
      LastError = v11;
      if ( v11 < 0 )
      {
        v12 = 334LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
        goto LABEL_29;
      }
      v11 = CMarshaledInterface::Marshal(v2 + 6, &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a, (IUnknown *)v67, 2);
      LastError = v11;
      if ( v11 < 0 )
      {
        v12 = 335LL;
        goto LABEL_33;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    }
    v55 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_VirtualDesktopNotificationService,
           &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
           &v55) >= 0 )
    {
      v13 = CMarshaledInterface::Marshal(v2 + 7, &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf, (IUnknown *)v55, 2);
      LastError = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          341LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v13);
LABEL_40:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
        goto LABEL_29;
      }
    }
    v56 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    v14 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &stru_1807F5908,
            &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
            &v56);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 345LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v14);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
      goto LABEL_40;
    }
    v14 = CMarshaledInterface::Marshal(v2 + 8, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, (IUnknown *)v56, 2);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 346LL;
      goto LABEL_43;
    }
    v57 = 0LL;
    v16 = (void (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 25);
    v17 = **v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    v17(v16, &GUID_6e7da126_f47e_4b81_b43f_e466cf325f58, &v57);
    v18 = CMarshaledInterface::Marshal(v2 + 9, &GUID_6e7da126_f47e_4b81_b43f_e466cf325f58, v57, 2);
    LastError = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        350LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v18);
LABEL_49:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      goto LABEL_44;
    }
    v58 = 0LL;
    v19 = *((_QWORD *)this + 22);
    v20 = *(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v19 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
    v21 = v20(v19, &v58);
    LastError = v21;
    if ( v21 < 0 )
    {
      v22 = 353LL;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v21);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
      goto LABEL_49;
    }
    v21 = CMarshaledInterface::Marshal(v2 + 10, &GUID_4639c886_cffe_492c_915a_1e3f02d22434, v58, 2);
    LastError = v21;
    if ( v21 < 0 )
    {
      v22 = 354LL;
      goto LABEL_52;
    }
    v59 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    v23 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &stru_1807F5918,
            &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
            &v59);
    LastError = v23;
    if ( v23 < 0 )
    {
      v24 = 357LL;
LABEL_58:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v23);
LABEL_59:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      goto LABEL_53;
    }
    v23 = CMarshaledInterface::Marshal(v2 + 11, &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7, (IUnknown *)v59, 2);
    LastError = v23;
    if ( v23 < 0 )
    {
      v24 = 358LL;
      goto LABEL_58;
    }
    v60 = 0LL;
    v25 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 26);
    v26 = **v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    v27 = v26(v25, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, &v60);
    LastError = v27;
    if ( v27 < 0 )
    {
      v28 = 361LL;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v27);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
      goto LABEL_59;
    }
    v27 = CMarshaledInterface::Marshal(v2 + 12, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, v60, 2);
    LastError = v27;
    if ( v27 < 0 )
    {
      v28 = 362LL;
      goto LABEL_64;
    }
    v61 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    v29 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_ShellTargetingTracker,
            &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
            &v61);
    LastError = v29;
    if ( v29 < 0 )
    {
      v30 = 365LL;
LABEL_70:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v29);
LABEL_71:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
      goto LABEL_65;
    }
    v29 = CMarshaledInterface::Marshal(v2 + 13, &GUID_c59a546b_412b_40f3_b151_9b3202e2835f, (IUnknown *)v61, 2);
    LastError = v29;
    if ( v29 < 0 )
    {
      v30 = 366LL;
      goto LABEL_70;
    }
    v62 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
    v31 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &GUID_fff59320_db70_4865_8fed_8b502d692f12,
            &GUID_fff59320_db70_4865_8fed_8b502d692f12,
            &v62);
    LastError = v31;
    if ( v31 < 0 )
    {
      v32 = 369LL;
LABEL_76:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v32,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v31);
LABEL_77:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
      goto LABEL_71;
    }
    v31 = CMarshaledInterface::Marshal(v2 + 14, &GUID_fff59320_db70_4865_8fed_8b502d692f12, (IUnknown *)v62, 2);
    LastError = v31;
    if ( v31 < 0 )
    {
      v32 = 370LL;
      goto LABEL_76;
    }
    v63 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
    v33 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_ApplicationViewIconLoaderService,
            &GUID_f622d8ac_35d3_4374_9148_66f1f7894191,
            &v63);
    LastError = v33;
    if ( v33 < 0 )
    {
      v34 = 382LL;
LABEL_82:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v33);
LABEL_83:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
      goto LABEL_77;
    }
    v33 = CMarshaledInterface::Marshal(v2 + 16, &GUID_f622d8ac_35d3_4374_9148_66f1f7894191, (IUnknown *)v63, 2);
    LastError = v33;
    if ( v33 < 0 )
    {
      v34 = 383LL;
      goto LABEL_82;
    }
    v64 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    v35 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v64);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 386LL;
LABEL_88:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v36,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v35);
LABEL_89:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
      goto LABEL_83;
    }
    v35 = CMarshaledInterface::Marshal(v2 + 19, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, (IUnknown *)v64, 2);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 387LL;
      goto LABEL_88;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlAllUpView>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_XamlAllUpView>::GetImpl'::`2'::impl,
      1u,
      v37);
    v70 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
    IUnknown_QueryService(
      *((IUnknown **)this + 2),
      (const GUID *const)&SID_VirtualDesktopDataSource,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v70);
    if ( v70 )
    {
      CMarshaledInterface::Marshal(v2 + 17, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (IUnknown *)v70, 2);
    }
    v69 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    IUnknown_QueryService(
      *((IUnknown **)this + 2),
      (const GUID *const)&SID_VirtualDesktopController,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v69);
    if ( v69 )
    {
      v38 = CMarshaledInterface::Marshal(v2 + 18, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (IUnknown *)v69, 2);
      LastError = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          403LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
        goto LABEL_89;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
    v65 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &stru_1807F5928,
           &GUID_8bc0416b_e6fa_4b43_9553_9386b4584de0,
           &v65) >= 0 )
    {
      v39 = CMarshaledInterface::Marshal(v2 + 20, &GUID_8bc0416b_e6fa_4b43_9553_9386b4584de0, (IUnknown *)v65, 2);
      LastError = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          410LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v39);
LABEL_100:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
        goto LABEL_89;
      }
    }
    v66 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    v40 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            &v66);
    LastError = v40;
    if ( v40 < 0 )
    {
      v41 = 414LL;
LABEL_103:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v41,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v40);
LABEL_104:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
      goto LABEL_100;
    }
    v40 = CMarshaledInterface::Marshal(v2 + 21, &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4, (IUnknown *)v66, 2);
    LastError = v40;
    if ( v40 < 0 )
    {
      v41 = 415LL;
      goto LABEL_103;
    }
    v68 = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &winrt::impl::guid_v<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>,
           &GUID_0e84cceb_709b_52d2_a663_ec5130862a9b,
           &v68) >= 0 )
    {
      v42 = CMarshaledInterface::Marshal(v2 + 22, &GUID_0e84cceb_709b_52d2_a663_ec5130862a9b, (IUnknown *)v68, 2);
      LastError = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          421LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v42);
LABEL_110:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
        goto LABEL_104;
      }
    }
    v71 = 0LL;
    v43 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
            &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
            &v71);
    v44 = retaddr;
    if ( v43 >= 0 )
    {
      v43 = CMarshaledInterface::Marshal(v2 + 23, &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386, (IUnknown *)v71, 2);
      v44 = retaddr;
      if ( v43 >= 0 )
      {
LABEL_116:
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 30);
        *((_QWORD *)this + 30) = EventW;
        if ( EventW )
        {
          v2[24] = (__int64)EventW;
          v72 = 0LL;
          if ( SHCreateThread(
                 (LPTHREAD_START_ROUTINE)CMultitaskingViewServiceProvider::s_RunMTVThread,
                 v2,
                 8u,
                 (LPTHREAD_START_ROUTINE)CMultitaskingViewServiceProvider::s_InitMTVThread) )
          {
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v50);
            LastError = 0;
            goto LABEL_122;
          }
          CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((CMultitaskingViewServiceProvider::INIT_THREAD_DATA *)v2);
          v48 = 442LL;
        }
        else
        {
          v48 = 433LL;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)v48,
                      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                      v47);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
        goto LABEL_110;
      }
      v45 = 427LL;
    }
    else
    {
      v45 = 425LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v44,
      v45,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v43);
    goto LABEL_116;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    302LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
    (const char *)0x8007000ELL);
LABEL_122:
  CAutoMemPtr<CMultitaskingViewServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<CMultitaskingViewServiceProvider::INIT_THREAD_DATA>(&v72);
  return LastError;
}
