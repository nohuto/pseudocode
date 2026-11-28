/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x18027B490
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1800ED56C (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180137EB8 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18015F1EC (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x180235320 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z @ 0x18027C248 (-SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x180594C90 (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x180595C28 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  int v7; // ebx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, PVOID, _QWORD); // rbx
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64 *); // rbx
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdi
  __int64 (__fastcall *v28)(__int64, _QWORD, __int64 *); // rbx
  int v29; // eax
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64, __int64 *); // rbx
  int v32; // eax
  __int64 v33; // rdi
  int (__fastcall *v34)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v35; // r8d
  HSTRING_HEADER *v36; // rax
  int HBitmapFromTargetedContentValue; // eax
  __int64 v38; // rdx
  __int64 v39; // rdi
  int (__fastcall *v40)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v41; // r8d
  HSTRING_HEADER *v42; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v43; // rdi
  __int64 (__fastcall *v44)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v45; // eax
  __int64 v46; // rdx
  WCHAR *StringRawBuffer; // rax
  __int64 v48; // rdi
  int (__fastcall *v49)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v50; // r8d
  HSTRING_HEADER *v51; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v52; // rdi
  __int64 (__fastcall *v53)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v54; // eax
  __int64 v55; // rdx
  WCHAR *v56; // rax
  __int64 v57; // rdi
  int (__fastcall *v58)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v59; // r8d
  HSTRING_HEADER *v60; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v61; // rdi
  __int64 (__fastcall *v62)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v63; // eax
  __int64 v64; // rdx
  WCHAR *v65; // rax
  __int64 v66; // rdi
  int (__fastcall *v67)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v68; // r8d
  HSTRING_HEADER *v69; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v70; // rdi
  __int64 (__fastcall *v71)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v72; // eax
  __int64 v73; // rdx
  WCHAR *v74; // rax
  __int64 v75; // rdi
  int (__fastcall *v76)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v77; // r8d
  HSTRING_HEADER *v78; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v79; // rdi
  __int64 (__fastcall *v80)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v81; // eax
  __int64 v82; // rdx
  WCHAR *v83; // rax
  __int64 v84; // rdi
  int (__fastcall *v85)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v86; // r8d
  HSTRING_HEADER *v87; // rax
  void **v88; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v89; // rcx
  __int64 v90; // rdi
  int (__fastcall *v91)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v92; // r8d
  HSTRING_HEADER *v93; // rax
  __int64 v94; // rdi
  int (__fastcall *v95)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v96; // r8d
  HSTRING_HEADER *v97; // rax
  void **v98; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v99; // rcx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v100; // rdi
  __int64 (__fastcall *v101)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *); // rbx
  int v102; // eax
  __int64 v103; // rdx
  int v104; // ecx
  __int64 v105; // rdi
  int (__fastcall *v106)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v107; // r8d
  HSTRING_HEADER *v108; // rax
  __int64 v109; // rdi
  int (__fastcall *v110)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v111; // r8d
  HSTRING_HEADER *v112; // rax
  __int64 v113; // rdi
  int (__fastcall *v114)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rbx
  unsigned int v115; // r8d
  HSTRING_HEADER *v116; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v117; // rdi
  __int64 (__fastcall *v118)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rbx
  int v119; // eax
  const unsigned __int16 *v120; // rax
  int v121; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-B9h] BYREF
  __int64 v124; // [rsp+40h] [rbp-A1h]
  double v125; // [rsp+48h] [rbp-99h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v126; // [rsp+50h] [rbp-91h] BYREF
  __int64 v127; // [rsp+58h] [rbp-89h] BYREF
  __int64 v128; // [rsp+60h] [rbp-81h] BYREF
  __int64 (__fastcall ***v129)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-79h] BYREF
  __int64 v130; // [rsp+70h] [rbp-71h] BYREF
  __int64 v131; // [rsp+78h] [rbp-69h] BYREF
  __int64 v132; // [rsp+80h] [rbp-61h] BYREF
  char v133; // [rsp+88h] [rbp-59h] BYREF
  _BYTE v134[7]; // [rsp+89h] [rbp-58h] BYREF
  HSTRING v135; // [rsp+90h] [rbp-51h] BYREF
  HSTRING string; // [rsp+98h] [rbp-49h] BYREF
  HSTRING v137; // [rsp+A0h] [rbp-41h] BYREF
  HSTRING v138; // [rsp+A8h] [rbp-39h] BYREF
  HSTRING v139; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v140; // [rsp+B8h] [rbp-29h] BYREF
  HSTRING v141; // [rsp+C0h] [rbp-21h] BYREF
  int v142; // [rsp+C8h] [rbp-19h] BYREF
  int v143; // [rsp+CCh] [rbp-15h] BYREF
  int v144; // [rsp+D0h] [rbp-11h] BYREF
  int v145; // [rsp+D4h] [rbp-Dh] BYREF
  __int64 v146; // [rsp+D8h] [rbp-9h] BYREF
  double v147; // [rsp+E0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v125 = *(double *)&a2;
  v146 = 0LL;
  v124 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = v124;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v146);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v146);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v129 = 0LL;
    v8 = v146;
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v146 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v125, v10);
    v12 = v9(v8, v11[1].Reserved.Reserved1, &v129);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v12);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
      goto LABEL_120;
    }
    v128 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v128);
    v13 = v129;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v129);
    if ( v7 < 0
      || (v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v13)[8])(
                 v13,
                 &v128),
          v7 < 0) )
    {
      v14 = 204LL;
LABEL_9:
      v15 = (unsigned int)v7;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v15);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v128);
      goto LABEL_5;
    }
    v142 = 0;
    v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v128 + 64LL))(v128, &v142);
    v7 = v16;
    if ( v16 < 0 )
    {
      v15 = (unsigned int)v16;
      v14 = 207LL;
      goto LABEL_10;
    }
    if ( v142 != 2 )
    {
      v7 = -2147019873;
      v14 = 208LL;
      goto LABEL_9;
    }
    v130 = 0LL;
    v17 = v128;
    v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v128 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v130);
    v19 = v18(v17, &v130);
    v7 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 211LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v20);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v130);
      goto LABEL_11;
    }
    v22 = v130;
    if ( !v130 )
    {
      v7 = -2147023728;
      v20 = 2147943568LL;
      v21 = 212LL;
      goto LABEL_18;
    }
    v131 = 0LL;
    v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v130 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v24 = v23(v22, &v131);
    v7 = v24;
    if ( v24 < 0 )
    {
      v25 = 215LL;
LABEL_24:
      v26 = (unsigned int)v24;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v26);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
      goto LABEL_19;
    }
    v143 = 0;
    v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v131 + 56LL))(v131, &v143);
    v7 = v24;
    if ( v24 < 0 )
    {
      v25 = 218LL;
      goto LABEL_24;
    }
    if ( v143 != 1 )
    {
      v7 = -2147024809;
      v26 = 2147942487LL;
      v25 = 219LL;
      goto LABEL_25;
    }
    v132 = 0LL;
    v27 = v131;
    v28 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v131 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v132);
    v29 = v28(v27, 0LL, &v132);
    v7 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v29);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v132);
      goto LABEL_26;
    }
    v127 = 0LL;
    v30 = v132;
    v31 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v132 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
    v32 = v31(v30, &v127);
    v7 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v32);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
      goto LABEL_33;
    }
    v126 = 0LL;
    v33 = v127;
    v34 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_180628898,
            v35);
    if ( v34(v33, v36[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v147 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v126 + 80LL))(
                                          v126,
                                          &v147);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 231LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v38,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)HBitmapFromTargetedContentValue);
LABEL_41:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
        goto LABEL_36;
      }
      *(_DWORD *)this = (int)v147;
    }
    v39 = v127;
    v40 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_180628880,
            v41);
    if ( v40(v39, v42[1].Reserved.Reserved1, &v126) >= 0 )
    {
      string = 0LL;
      v43 = v126;
      v44 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v126 + 64LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v45 = v44(v43, &string);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 238LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v46,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v45);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_41;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 56,
              StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v45;
      if ( v45 < 0 )
      {
        v46 = 239LL;
        goto LABEL_46;
      }
      WindowsDeleteString(string);
    }
    v48 = v127;
    v49 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v51 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_180628878,
            v50);
    if ( v49(v48, v51[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v137 = 0LL;
      v52 = v126;
      v53 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v126 + 64LL);
      WindowsDeleteString(0LL);
      v137 = 0LL;
      v54 = v53(v52, &v137);
      v7 = v54;
      if ( v54 < 0 )
      {
        v55 = 245LL;
LABEL_53:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v55,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v54);
        WindowsDeleteString(v137);
        v137 = 0LL;
        goto LABEL_41;
      }
      v56 = (WCHAR *)WindowsGetStringRawBuffer(v137, 0LL);
      v54 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 80,
              v56,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v54;
      if ( v54 < 0 )
      {
        v55 = 246LL;
        goto LABEL_53;
      }
      WindowsDeleteString(v137);
    }
    v57 = v127;
    v58 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v60 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_1806288A0,
            v59);
    if ( v58(v57, v60[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v135 = 0LL;
      v61 = v126;
      v62 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v126 + 64LL);
      WindowsDeleteString(0LL);
      v135 = 0LL;
      v63 = v62(v61, &v135);
      v7 = v63;
      if ( v63 < 0 )
      {
        v64 = 252LL;
LABEL_60:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v64,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v63);
        WindowsDeleteString(v135);
        v135 = 0LL;
        goto LABEL_41;
      }
      v65 = (WCHAR *)WindowsGetStringRawBuffer(v135, 0LL);
      v63 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 152,
              v65,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v63;
      if ( v63 < 0 )
      {
        v64 = 253LL;
        goto LABEL_60;
      }
      v63 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              this,
              *((const unsigned __int16 **)this + 19),
              a3);
      v7 = v63;
      if ( v63 < 0 )
      {
        v64 = 254LL;
        goto LABEL_60;
      }
      WindowsDeleteString(v135);
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 7)
      && *(_DWORD *)this == 1
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 10)
      || !*((_QWORD *)this + 27) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v132);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v130);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v128);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
      v7 = -2147023728;
      goto LABEL_120;
    }
    v66 = v127;
    v67 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v69 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_1806288A8,
            v68);
    if ( v67(v66, v69[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v138 = 0LL;
      v70 = v126;
      v71 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v126 + 64LL);
      WindowsDeleteString(0LL);
      v138 = 0LL;
      v72 = v71(v70, &v138);
      v7 = v72;
      if ( v72 < 0 )
      {
        v73 = 265LL;
LABEL_73:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v73,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v72);
        WindowsDeleteString(v138);
        v138 = 0LL;
        goto LABEL_41;
      }
      v74 = (WCHAR *)WindowsGetStringRawBuffer(v138, 0LL);
      v72 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 104,
              v74,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v72;
      if ( v72 < 0 )
      {
        v73 = 266LL;
        goto LABEL_73;
      }
      WindowsDeleteString(v138);
    }
    v75 = v127;
    v76 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v78 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_1806288C0,
            v77);
    if ( v76(v75, v78[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v139 = 0LL;
      v79 = v126;
      v80 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v126 + 64LL);
      WindowsDeleteString(0LL);
      v139 = 0LL;
      v81 = v80(v79, &v139);
      v7 = v81;
      if ( v81 < 0 )
      {
        v82 = 272LL;
LABEL_80:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v82,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v81);
        WindowsDeleteString(v139);
        v139 = 0LL;
        goto LABEL_41;
      }
      v83 = (WCHAR *)WindowsGetStringRawBuffer(v139, 0LL);
      v81 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 128,
              v83,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v81;
      if ( v81 < 0 )
      {
        v82 = 273LL;
        goto LABEL_80;
      }
      WindowsDeleteString(v139);
    }
    v84 = v127;
    v85 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v87 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_1806288B0,
            v86);
    if ( v85(v84, v87[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v88 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 24);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v89,
                                          v126,
                                          (HBITMAP *)v88);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 278LL;
        goto LABEL_40;
      }
    }
    v90 = v127;
    v91 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v93 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_1806288B8,
            v92);
    if ( v91(v90, v93[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v125 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v126 + 80LL))(
                                          v126,
                                          &v125);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 284LL;
        goto LABEL_40;
      }
      *((_DWORD *)this + 51) = (int)v125;
    }
    v94 = v127;
    v95 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v97 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_180628870,
            v96);
    if ( v95(v94, v97[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v98 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 22);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v99,
                                          v126,
                                          (HBITMAP *)v98);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 290LL;
        goto LABEL_40;
      }
      if ( *((_DWORD *)this + 51) == 21 && *((_QWORD *)this + 22) )
      {
        v140 = 0LL;
        v100 = v126;
        v101 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *))(*(_QWORD *)v126 + 104LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v140);
        v102 = v101(v100, &v140);
        v7 = v102;
        if ( v102 < 0 )
        {
          v103 = 297LL;
LABEL_98:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v103,
            (int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v102);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v140);
          goto LABEL_41;
        }
        v144 = 0;
        v102 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v140 + 56LL))(v140, &v144);
        v7 = v102;
        if ( v102 < 0 )
        {
          v103 = 300LL;
          goto LABEL_98;
        }
        v145 = 0;
        v102 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v140 + 48LL))(v140, &v145);
        v7 = v102;
        if ( v102 < 0 )
        {
          v103 = 303LL;
          goto LABEL_98;
        }
        v104 = v145;
        *((_DWORD *)this + 46) = v144;
        *((_DWORD *)this + 47) = v104;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v140);
      }
    }
    v105 = v127;
    v106 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v108 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_180628890,
             v107);
    if ( v106(v105, v108[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v133 = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, char *))(*(_QWORD *)v126 + 88LL))(
                                          v126,
                                          &v133);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 313LL;
        goto LABEL_40;
      }
      *((_BYTE *)this + 200) = v133 != 0;
    }
    v109 = v127;
    v110 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v112 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_180628888,
             v111);
    if ( v110(v109, v112[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v134[0] = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v126 + 88LL))(
                                          v126,
                                          v134);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 320LL;
        goto LABEL_40;
      }
      *((_BYTE *)this + 201) = v134[0] != 0;
    }
    v113 = v127;
    v114 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v127 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    v116 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_1806288C8,
             v115);
    if ( v114(v113, v116[1].Reserved.Reserved1, &v126) >= 0 )
    {
      v141 = 0LL;
      v117 = v126;
      v118 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v126 + 64LL);
      WindowsDeleteString(0LL);
      v141 = 0LL;
      v119 = v118(v117, &v141);
      v7 = v119;
      if ( v119 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x147,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v119);
        WindowsDeleteString(v141);
        v141 = 0LL;
        goto LABEL_41;
      }
      v120 = WindowsGetStringRawBuffer(v141, 0LL);
      v121 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(this, v120);
      if ( v121 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x148,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v121);
      WindowsDeleteString(v141);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v126);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v127);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v132);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v130);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v128);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v7 = 0;
    goto LABEL_120;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_120:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v146);
  return (unsigned int)v7;
}
