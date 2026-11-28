/*
 * XREFs of ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x180246D6C
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x180246C88 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_ @ 0x180055E64 (_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_--__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_.c)
 *     MakeMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___ @ 0x180245054 (MakeMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall InputGlobalToolHandler::_BringUpMultitaskView(InputGlobalToolHandler *this, char a2, bool *a3)
{
  LPVOID *ppv; // r15
  HRESULT Instance; // eax
  unsigned int MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3; // ebx
  __int64 *v10; // r12
  char *v11; // rsi
  char *v12; // r12
  LPVOID v13; // rdi
  __int64 (__fastcall *v14)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  LPVOID v19; // rdi
  __int64 (__fastcall *v20)(LPVOID, SID *, GUID *, char *); // rbx
  LPVOID v21; // rdi
  __int64 (__fastcall *v22)(LPVOID, GUID *, GUID *, char *); // rbx
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, GUID *, GUID *, __int64 *); // rbx
  __int64 *v25; // rax
  int v26; // eax
  __int64 v27; // rdi
  unsigned int (__fastcall *v28)(__int64, __int64 *); // rbx
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, __int64 *); // rbx
  int v31; // eax
  __int64 v32; // rdx
  int v33; // ecx
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, _QWORD, GUID *, __int64 *); // rdi
  unsigned __int64 v37; // r9
  __int64 v38; // rdx
  int v39; // eax
  LPVOID v40; // rdi
  __int64 (__fastcall *v41)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  __int64 v42; // [rsp+30h] [rbp-30h] BYREF
  __int64 v43; // [rsp+38h] [rbp-28h] BYREF
  __int64 v44; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v45; // [rsp+48h] [rbp-18h]
  __int64 v46; // [rsp+50h] [rbp-10h] BYREF
  __int64 v47; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 (__fastcall ***v49)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+40h] BYREF
  int v50; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v51; // [rsp+B8h] [rbp+58h] BYREF

  *a3 = 0;
  ppv = (LPVOID *)((char *)this + 176);
  if ( !*((_QWORD *)this + 22) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 ppv);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x400,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)Instance);
      return MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3;
    }
  }
  if ( !a2 )
  {
    v49 = 0LL;
    v40 = *ppv;
    v41 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    v15 = v41(
            v40,
            &SID_AllUpView,
            &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
            (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v49);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1088LL;
      goto LABEL_50;
    }
    v15 = (*v49)[3](v49, 0LL, 0LL);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1089LL;
      goto LABEL_50;
    }
    *a3 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    return 0LL;
  }
  v10 = (__int64 *)((char *)this + 184);
  v45 = (_QWORD *)((char *)this + 184);
  v11 = (char *)this + 192;
  if ( !*((_QWORD *)this + 23) || !*(_QWORD *)v11 )
    goto LABEL_10;
  v12 = (char *)this + 200;
  if ( !*((_QWORD *)this + 25) )
  {
    v10 = (__int64 *)((char *)this + 184);
LABEL_10:
    v49 = 0LL;
    v13 = *ppv;
    v14 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    v15 = v14(
            v13,
            &SID_MultitaskingViewServiceProvider,
            &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
            (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v49);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1032LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
      return MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3;
    }
    v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v49;
    v18 = **v49;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    v15 = v18(v17, &GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2, v10);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1035LL;
      goto LABEL_50;
    }
    v19 = *ppv;
    v20 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 24);
    v15 = v20(v19, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, (char *)this + 192);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1037LL;
      goto LABEL_50;
    }
    v21 = *ppv;
    v22 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
    v12 = (char *)this + 200;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
    v15 = v22(
            v21,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            (char *)this + 200);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1039LL;
      goto LABEL_50;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  }
  v44 = 0LL;
  v23 = *(_QWORD *)v11;
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(**(_QWORD **)v11 + 72LL);
  v25 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v44);
  v26 = v24(v23, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v25);
  MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x414,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v26);
LABEL_44:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
    return MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3;
  }
  v51 = 0LL;
  v27 = *(_QWORD *)v12;
  v28 = *(unsigned int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v12 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
  if ( v28(v27, &v51) )
  {
    v42 = 0LL;
    v29 = *(_QWORD *)v12;
    v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v12 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
    v31 = v30(v29, &v42);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v31;
    if ( v31 < 0 )
    {
      v32 = 1052LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
LABEL_43:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
      goto LABEL_44;
    }
    LODWORD(v49) = 0;
    v31 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v42 + 24LL))(
            v42,
            &v49);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v31;
    if ( v31 < 0 )
    {
      v32 = 1055LL;
      goto LABEL_24;
    }
    v33 = 0;
    v50 = 0;
    v34 = (int)v49;
    if ( (_DWORD)v49 )
    {
      while ( !v33 )
      {
        LODWORD(v49) = v34 - 1;
        v35 = v42;
        v36 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v42 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
        v31 = v36(v35, (unsigned int)v49, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v51);
        MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v31;
        if ( v31 < 0 )
        {
          v32 = 1062LL;
          goto LABEL_24;
        }
        v31 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v51 + 216LL))(v51, &v50);
        MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v31;
        if ( v31 < 0 )
        {
          v32 = 1063LL;
          goto LABEL_24;
        }
        v34 = (int)v49;
        if ( !(_DWORD)v49 )
        {
          if ( v50 )
            break;
          goto LABEL_34;
        }
        v33 = v50;
      }
    }
    else
    {
LABEL_34:
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x42Cu,
        "_BringUpMultitaskView: No views can be shown in switchers");
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
  }
  v43 = 0LL;
  v46 = v44;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v46);
  v47 = v51;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = MakeMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3_(
                                                                            &v43,
                                                                            (__int64)&v46);
  lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_(&v46);
  if ( (MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 & 0x80000000) != 0 )
  {
    v37 = MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3;
    v38 = 1080LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    goto LABEL_43;
  }
  v39 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v45 + 24LL))(*v45, v43, 1LL);
  MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v39;
  if ( v39 < 0 )
  {
    v37 = (unsigned int)v39;
    v38 = 1082LL;
    goto LABEL_42;
  }
  *a3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v51);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
  return 0LL;
}
