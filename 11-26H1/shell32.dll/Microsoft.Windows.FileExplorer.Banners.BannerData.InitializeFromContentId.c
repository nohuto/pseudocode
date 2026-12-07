/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  int v7; // ebx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, PVOID, _QWORD); // rbx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64 *); // rbx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, _QWORD, __int64 *); // rbx
  int v28; // eax
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, __int64 *); // rbx
  int v31; // eax
  __int64 v32; // rdi
  int (__fastcall *v33)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v34; // rax
  int HBitmapFromTargetedContentValue; // eax
  __int64 v36; // rdx
  __int64 v37; // rdi
  int (__fastcall *v38)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v39; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v40; // rdi
  __int64 (__fastcall *v41)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v42; // eax
  __int64 v43; // rdx
  WCHAR *StringRawBuffer; // rax
  __int64 v45; // rdi
  int (__fastcall *v46)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v47; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v48; // rdi
  __int64 (__fastcall *v49)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v50; // eax
  __int64 v51; // rdx
  WCHAR *v52; // rax
  __int64 v53; // rdi
  int (__fastcall *v54)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v55; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v56; // rdi
  __int64 (__fastcall *v57)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v58; // eax
  __int64 v59; // rdx
  WCHAR *v60; // rax
  __int64 v61; // rdi
  int (__fastcall *v62)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v63; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v64; // rdi
  __int64 (__fastcall *v65)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v66; // eax
  __int64 v67; // rdx
  WCHAR *v68; // rax
  __int64 v69; // rdi
  int (__fastcall *v70)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v71; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v72; // rdi
  __int64 (__fastcall *v73)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v74; // eax
  __int64 v75; // rdx
  WCHAR *v76; // rax
  __int64 v77; // rdi
  int (__fastcall *v78)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v79; // rax
  void **v80; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v81; // rcx
  __int64 v82; // rdi
  int (__fastcall *v83)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v84; // rax
  __int64 v85; // rdi
  int (__fastcall *v86)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v87; // rax
  void **v88; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v89; // rcx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v90; // rdi
  __int64 (__fastcall *v91)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *); // rbx
  int v92; // eax
  __int64 v93; // rdx
  int v94; // ecx
  __int64 v95; // rdi
  int (__fastcall *v96)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v97; // rax
  __int64 v98; // rdi
  int (__fastcall *v99)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v100; // rax
  __int64 v101; // rdi
  int (__fastcall *v102)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  HSTRING_HEADER *v103; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v104; // rdi
  __int64 (__fastcall *v105)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v106; // eax
  const unsigned __int16 *v107; // rax
  int v108; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-B9h] BYREF
  __int64 v111; // [rsp+40h] [rbp-A1h]
  double v112; // [rsp+48h] [rbp-99h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v113; // [rsp+50h] [rbp-91h] BYREF
  __int64 v114; // [rsp+58h] [rbp-89h] BYREF
  __int64 v115; // [rsp+60h] [rbp-81h] BYREF
  __int64 (__fastcall ***v116)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-79h] BYREF
  __int64 v117; // [rsp+70h] [rbp-71h] BYREF
  __int64 v118; // [rsp+78h] [rbp-69h] BYREF
  __int64 v119; // [rsp+80h] [rbp-61h] BYREF
  char v120; // [rsp+88h] [rbp-59h] BYREF
  _BYTE v121[7]; // [rsp+89h] [rbp-58h] BYREF
  HSTRING v122; // [rsp+90h] [rbp-51h] BYREF
  HSTRING string; // [rsp+98h] [rbp-49h] BYREF
  HSTRING v124; // [rsp+A0h] [rbp-41h] BYREF
  HSTRING v125; // [rsp+A8h] [rbp-39h] BYREF
  HSTRING v126; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v127; // [rsp+B8h] [rbp-29h] BYREF
  HSTRING v128; // [rsp+C0h] [rbp-21h] BYREF
  int v129; // [rsp+C8h] [rbp-19h] BYREF
  int v130; // [rsp+CCh] [rbp-15h] BYREF
  int v131; // [rsp+D0h] [rbp-11h] BYREF
  int v132; // [rsp+D4h] [rbp-Dh] BYREF
  __int64 v133; // [rsp+D8h] [rbp-9h] BYREF
  double v134; // [rsp+E0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v112 = *(double *)&a2;
  v133 = 0LL;
  v111 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = v111;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
  ActivationFactory = RoGetActivationFactory(v5, (__int64)&GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, (__int64)&v133);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v116 = 0LL;
    v8 = v133;
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v133 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v116);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v112);
    v11 = v9(v8, v10[1].Reserved.Reserved1, &v116);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        200LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v11);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v116);
      goto LABEL_120;
    }
    v115 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
    v12 = v116;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v116);
    if ( v7 < 0
      || (v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v12)[8])(
                 v12,
                 &v115),
          v7 < 0) )
    {
      v13 = 204LL;
LABEL_9:
      v14 = (unsigned int)v7;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v14);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
      goto LABEL_5;
    }
    v129 = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v115 + 64LL))(v115, &v129);
    v7 = v15;
    if ( v15 < 0 )
    {
      v14 = (unsigned int)v15;
      v13 = 207LL;
      goto LABEL_10;
    }
    if ( v129 != 2 )
    {
      v7 = -2147019873;
      v13 = 208LL;
      goto LABEL_9;
    }
    v117 = 0LL;
    v16 = v115;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v115 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v117);
    v18 = v17(v16, &v117);
    v7 = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 211LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v19);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v117);
      goto LABEL_11;
    }
    v21 = v117;
    if ( !v117 )
    {
      v7 = -2147023728;
      v19 = 2147943568LL;
      v20 = 212LL;
      goto LABEL_18;
    }
    v118 = 0LL;
    v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v117 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v23 = v22(v21, &v118);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 215LL;
LABEL_24:
      v25 = (unsigned int)v23;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v25);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
      goto LABEL_19;
    }
    v130 = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v118 + 56LL))(v118, &v130);
    v7 = v23;
    if ( v23 < 0 )
    {
      v24 = 218LL;
      goto LABEL_24;
    }
    if ( v130 != 1 )
    {
      v7 = -2147024809;
      v25 = 2147942487LL;
      v24 = 219LL;
      goto LABEL_25;
    }
    v119 = 0LL;
    v26 = v118;
    v27 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v118 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v119);
    v28 = v27(v26, 0LL, &v119);
    v7 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        222LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v28);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v119);
      goto LABEL_26;
    }
    v114 = 0LL;
    v29 = v119;
    v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v119 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v114);
    v31 = v30(v29, &v114);
    v7 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        225LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v31);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v114);
      goto LABEL_33;
    }
    v113 = 0LL;
    v32 = v114;
    v33 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180628898);
    if ( v33(v32, v34[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v134 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v113 + 80LL))(
                                          v113,
                                          &v134);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 231LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v36,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)HBitmapFromTargetedContentValue);
LABEL_41:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
        goto LABEL_36;
      }
      *(_DWORD *)this = (int)v134;
    }
    v37 = v114;
    v38 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180628880);
    if ( v38(v37, v39[1].Reserved.Reserved1, &v113) >= 0 )
    {
      string = 0LL;
      v40 = v113;
      v41 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v113 + 64LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v42 = v41(v40, &string);
      v7 = v42;
      if ( v42 < 0 )
      {
        v43 = 238LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v43,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v42);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_41;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      v42 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 56,
              StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v42;
      if ( v42 < 0 )
      {
        v43 = 239LL;
        goto LABEL_46;
      }
      WindowsDeleteString(string);
    }
    v45 = v114;
    v46 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180628878);
    if ( v46(v45, v47[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v124 = 0LL;
      v48 = v113;
      v49 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v113 + 64LL);
      WindowsDeleteString(0LL);
      v124 = 0LL;
      v50 = v49(v48, &v124);
      v7 = v50;
      if ( v50 < 0 )
      {
        v51 = 245LL;
LABEL_53:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v51,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v50);
        WindowsDeleteString(v124);
        v124 = 0LL;
        goto LABEL_41;
      }
      v52 = (WCHAR *)WindowsGetStringRawBuffer(v124, 0LL);
      v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 80,
              v52,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v50;
      if ( v50 < 0 )
      {
        v51 = 246LL;
        goto LABEL_53;
      }
      WindowsDeleteString(v124);
    }
    v53 = v114;
    v54 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1806288A0);
    if ( v54(v53, v55[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v122 = 0LL;
      v56 = v113;
      v57 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v113 + 64LL);
      WindowsDeleteString(0LL);
      v122 = 0LL;
      v58 = v57(v56, &v122);
      v7 = v58;
      if ( v58 < 0 )
      {
        v59 = 252LL;
LABEL_60:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v59,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v58);
        WindowsDeleteString(v122);
        v122 = 0LL;
        goto LABEL_41;
      }
      v60 = (WCHAR *)WindowsGetStringRawBuffer(v122, 0LL);
      v58 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 152,
              v60,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v58;
      if ( v58 < 0 )
      {
        v59 = 253LL;
        goto LABEL_60;
      }
      v58 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              this,
              *((const unsigned __int16 **)this + 19),
              a3);
      v7 = v58;
      if ( v58 < 0 )
      {
        v59 = 254LL;
        goto LABEL_60;
      }
      WindowsDeleteString(v122);
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 7)
      && *(_DWORD *)this == 1
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 10)
      || !*((_QWORD *)this + 27) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v114);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v119);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v117);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v116);
      v7 = -2147023728;
      goto LABEL_120;
    }
    v61 = v114;
    v62 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v63 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1806288A8);
    if ( v62(v61, v63[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v125 = 0LL;
      v64 = v113;
      v65 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v113 + 64LL);
      WindowsDeleteString(0LL);
      v125 = 0LL;
      v66 = v65(v64, &v125);
      v7 = v66;
      if ( v66 < 0 )
      {
        v67 = 265LL;
LABEL_73:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v67,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v66);
        WindowsDeleteString(v125);
        v125 = 0LL;
        goto LABEL_41;
      }
      v68 = (WCHAR *)WindowsGetStringRawBuffer(v125, 0LL);
      v66 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 104,
              v68,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v66;
      if ( v66 < 0 )
      {
        v67 = 266LL;
        goto LABEL_73;
      }
      WindowsDeleteString(v125);
    }
    v69 = v114;
    v70 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v71 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1806288C0);
    if ( v70(v69, v71[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v126 = 0LL;
      v72 = v113;
      v73 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v113 + 64LL);
      WindowsDeleteString(0LL);
      v126 = 0LL;
      v74 = v73(v72, &v126);
      v7 = v74;
      if ( v74 < 0 )
      {
        v75 = 272LL;
LABEL_80:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v75,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v74);
        WindowsDeleteString(v126);
        v126 = 0LL;
        goto LABEL_41;
      }
      v76 = (WCHAR *)WindowsGetStringRawBuffer(v126, 0LL);
      v74 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 128,
              v76,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v74;
      if ( v74 < 0 )
      {
        v75 = 273LL;
        goto LABEL_80;
      }
      WindowsDeleteString(v126);
    }
    v77 = v114;
    v78 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v79 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1806288B0);
    if ( v78(v77, v79[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v80 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 24);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v81,
                                          v113,
                                          (HBITMAP *)v80);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 278LL;
        goto LABEL_40;
      }
    }
    v82 = v114;
    v83 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v84 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1806288B8);
    if ( v83(v82, v84[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v112 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v113 + 80LL))(
                                          v113,
                                          &v112);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 284LL;
        goto LABEL_40;
      }
      *((_DWORD *)this + 51) = (int)v112;
    }
    v85 = v114;
    v86 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v87 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180628870);
    if ( v86(v85, v87[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v88 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 22);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v89,
                                          v113,
                                          (HBITMAP *)v88);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 290LL;
        goto LABEL_40;
      }
      if ( *((_DWORD *)this + 51) == 21 && *((_QWORD *)this + 22) )
      {
        v127 = 0LL;
        v90 = v113;
        v91 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *))(*(_QWORD *)v113 + 104LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
        v92 = v91(v90, &v127);
        v7 = v92;
        if ( v92 < 0 )
        {
          v93 = 297LL;
LABEL_98:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v93,
            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v92);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
          goto LABEL_41;
        }
        v131 = 0;
        v92 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v127 + 56LL))(v127, &v131);
        v7 = v92;
        if ( v92 < 0 )
        {
          v93 = 300LL;
          goto LABEL_98;
        }
        v132 = 0;
        v92 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v127 + 48LL))(v127, &v132);
        v7 = v92;
        if ( v92 < 0 )
        {
          v93 = 303LL;
          goto LABEL_98;
        }
        v94 = v132;
        *((_DWORD *)this + 46) = v131;
        *((_DWORD *)this + 47) = v94;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
      }
    }
    v95 = v114;
    v96 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v97 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180628890);
    if ( v96(v95, v97[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v120 = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, char *))(*(_QWORD *)v113 + 88LL))(
                                          v113,
                                          &v120);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 313LL;
        goto LABEL_40;
      }
      *((_BYTE *)this + 200) = v120 != 0;
    }
    v98 = v114;
    v99 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v100 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180628888);
    if ( v99(v98, v100[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v121[0] = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v113 + 88LL))(
                                          v113,
                                          v121);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 320LL;
        goto LABEL_40;
      }
      *((_BYTE *)this + 201) = v121[0] != 0;
    }
    v101 = v114;
    v102 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v114 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    v103 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1806288C8);
    if ( v102(v101, v103[1].Reserved.Reserved1, &v113) >= 0 )
    {
      v128 = 0LL;
      v104 = v113;
      v105 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v113 + 64LL);
      WindowsDeleteString(0LL);
      v128 = 0LL;
      v106 = v105(v104, &v128);
      v7 = v106;
      if ( v106 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          327LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v106);
        WindowsDeleteString(v128);
        v128 = 0LL;
        goto LABEL_41;
      }
      v107 = WindowsGetStringRawBuffer(v128, 0LL);
      v108 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(this, v107);
      if ( v108 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          328LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v108);
      }
      WindowsDeleteString(v128);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v114);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v119);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v117);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v116);
    v7 = 0;
    goto LABEL_120;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    197LL,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_120:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
  return (unsigned int)v7;
}
