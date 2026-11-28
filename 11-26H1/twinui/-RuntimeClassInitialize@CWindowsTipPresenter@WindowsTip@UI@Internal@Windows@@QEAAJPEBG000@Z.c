/*
 * XREFs of ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x1803369DC
 * Callers:
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G$$T$$T@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1$$QEA$$T2@Z @ 0x1801FC70C (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0CAA@G$$TAEAY0CAA@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0CAA@G$$QEA$$T1$$QEAPEBG@Z @ 0x1801FC7F8 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0CAA@G$$TA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1800728E8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x1802072EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@XZ @ 0x180325454 (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18032573C (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x180325768 (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ @ 0x18032F36C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@QEAA@XZ @ 0x1803320CC (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@23.c)
 *     ??4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x180332644 (--4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z.c)
 *     ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z @ 0x180337704 (-SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z.c)
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180347BEC (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        Windows::Internal::UI::WindowsTip *a5)
{
  HSTRING *v6; // rsi
  HSTRING *v7; // r14
  HSTRING *v8; // r12
  HSTRING *v9; // r15
  HSTRING *v10; // r13
  HRESULT v11; // ebx
  __int64 v12; // rdx
  __int64 result; // rax
  HRESULT v14; // eax
  char IsEnabled; // al
  Windows::Internal::UI::WindowsTip *v16; // rbx
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  HRESULT v19; // eax
  unsigned __int32 v20; // ebx
  HRESULT v21; // eax
  unsigned __int32 v22; // ebx
  HRESULT v23; // eax
  unsigned __int32 v24; // ebx
  HRESULT v25; // eax
  unsigned __int32 v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  HRESULT v31; // eax
  unsigned __int32 v32; // ebx
  HRESULT v33; // eax
  unsigned __int32 v34; // ebx
  HRESULT v35; // eax
  unsigned __int32 v36; // ebx
  HRESULT v37; // eax
  unsigned __int32 v38; // ebx
  HRESULT v39; // eax
  unsigned __int32 v40; // ebx
  HRESULT v41; // eax
  unsigned __int32 v42; // ebx
  int v43; // eax
  unsigned int v44; // ebx
  int v45; // eax
  unsigned int v46; // ebx
  HRESULT v47; // eax
  unsigned __int32 v48; // ebx
  HRESULT v49; // eax
  unsigned __int32 v50; // ebx
  HRESULT v51; // eax
  unsigned __int32 v52; // ebx
  HRESULT v53; // eax
  unsigned __int32 v54; // ebx
  HRESULT v55; // eax
  unsigned __int32 v56; // ebx
  HRESULT v57; // eax
  unsigned __int32 v58; // ebx
  HSTRING string; // [rsp+20h] [rbp-F8h] BYREF
  HSTRING v60; // [rsp+28h] [rbp-F0h] BYREF
  HSTRING v61; // [rsp+30h] [rbp-E8h] BYREF
  char v62; // [rsp+38h] [rbp-E0h]
  HSTRING v63; // [rsp+40h] [rbp-D8h] BYREF
  HSTRING v64; // [rsp+48h] [rbp-D0h]
  HSTRING v65; // [rsp+50h] [rbp-C8h]
  HSTRING v66; // [rsp+58h] [rbp-C0h]
  HSTRING v67; // [rsp+60h] [rbp-B8h]
  HSTRING v68; // [rsp+68h] [rbp-B0h]
  HSTRING v69; // [rsp+70h] [rbp-A8h]
  HSTRING v70; // [rsp+78h] [rbp-A0h]
  HSTRING v71; // [rsp+80h] [rbp-98h]
  int v72; // [rsp+88h] [rbp-90h]
  int v73; // [rsp+8Ch] [rbp-8Ch]
  int v74; // [rsp+90h] [rbp-88h]
  char v75; // [rsp+94h] [rbp-84h]
  char v76; // [rsp+95h] [rbp-83h]
  HSTRING v77; // [rsp+98h] [rbp-80h]
  HSTRING v78; // [rsp+A0h] [rbp-78h]
  HSTRING v79; // [rsp+A8h] [rbp-70h]
  HSTRING v80; // [rsp+B0h] [rbp-68h]
  HSTRING v81; // [rsp+B8h] [rbp-60h]
  HSTRING v82; // [rsp+C0h] [rbp-58h]
  HSTRING v83; // [rsp+C8h] [rbp-50h]
  HSTRING v84; // [rsp+D0h] [rbp-48h]
  HSTRING v85; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  const WCHAR *v87; // [rsp+128h] [rbp+10h] BYREF
  const unsigned __int16 *v88; // [rsp+130h] [rbp+18h] BYREF
  const WCHAR *v89; // [rsp+138h] [rbp+20h] BYREF

  v89 = a4;
  v88 = a3;
  v87 = a2;
  v6 = (HSTRING *)((char *)this + 256);
  *((_QWORD *)this + 32) = 0LL;
  v7 = (HSTRING *)((char *)this + 264);
  *((_QWORD *)this + 33) = 0LL;
  v8 = (HSTRING *)((char *)this + 272);
  *((_QWORD *)this + 34) = 0LL;
  v9 = (HSTRING *)((char *)this + 280);
  *((_QWORD *)this + 35) = 0LL;
  v10 = (HSTRING *)((char *)this + 288);
  *((_QWORD *)this + 36) = 0LL;
  *((_DWORD *)this + 75) = 0;
  *((_QWORD *)this + 38) = 0LL;
  *((_BYTE *)this + 192) = 1;
  v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)this + 6, &v87);
  if ( v11 < 0 )
  {
    v12 = 1024LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v14 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)this + 8, &v89);
  v11 = v14;
  if ( v14 < 0 )
  {
    v12 = 1025LL;
    goto LABEL_3;
  }
  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl);
    v16 = a5;
    if ( IsEnabled )
      winrt::hstring::operator=(
        (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 208),
        (const unsigned __int16 *)a5);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
    {
      Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours(
        &string,
        v16);
      winrt::hstring::operator=((_QWORD *)this + 39, (winrt::impl **)&string);
      winrt::hstring::operator=((_QWORD *)this + 40, (winrt::impl **)&v60);
      winrt::hstring::operator=((_QWORD *)this + 41, (winrt::impl **)&v61);
      *((_BYTE *)this + 336) = v62;
      Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::operator=((__int64)this + 344, (__int64)&v63);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
        *((_BYTE *)this + 216) = *((_BYTE *)this + 336);
      std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
    }
    else
    {
      Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadataAndVisualData(
        (Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string,
        v16);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
        *((_BYTE *)this + 216) = v62;
      WindowsDeleteString(*((HSTRING *)this + 22));
      *((_QWORD *)this + 22) = 0LL;
      v17 = WindowsDuplicateString(string, (HSTRING *)this + 22);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x424,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v17);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
        return v18;
      }
      WindowsDeleteString(*((HSTRING *)this + 23));
      *((_QWORD *)this + 23) = 0LL;
      v19 = WindowsDuplicateString(v60, (HSTRING *)this + 23);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x425,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v19);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
        return v20;
      }
      if ( v61 )
      {
        WindowsDeleteString(*((HSTRING *)this + 21));
        *((_QWORD *)this + 21) = 0LL;
        v21 = WindowsDuplicateString(v61, (HSTRING *)this + 21);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x428,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v21);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v22;
        }
      }
      WindowsDeleteString(*((HSTRING *)this + 9));
      *((_QWORD *)this + 9) = 0LL;
      v23 = WindowsDuplicateString(v63, (HSTRING *)this + 9);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x42B,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v23);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
        return v24;
      }
      if ( v64 )
      {
        WindowsDeleteString(*((HSTRING *)this + 17));
        *((_QWORD *)this + 17) = 0LL;
        v25 = WindowsDuplicateString(v64, (HSTRING *)this + 17);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x42E,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v25);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v26;
        }
      }
      v27 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v6, v65);
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x431,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v27);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
        return v28;
      }
      v29 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v7, v66);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x432,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v29);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
        return v30;
      }
      if ( v67 )
      {
        WindowsDeleteString(*((HSTRING *)this + 20));
        *((_QWORD *)this + 20) = 0LL;
        v31 = WindowsDuplicateString(v67, (HSTRING *)this + 20);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x436,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v31);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v32;
        }
      }
      if ( v68 )
      {
        WindowsDeleteString(*((HSTRING *)this + 19));
        *((_QWORD *)this + 19) = 0LL;
        v33 = WindowsDuplicateString(v68, (HSTRING *)this + 19);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x43A,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v33);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v34;
        }
      }
      if ( v69 )
      {
        WindowsDeleteString(*((HSTRING *)this + 10));
        *((_QWORD *)this + 10) = 0LL;
        v35 = WindowsDuplicateString(v69, (HSTRING *)this + 10);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x43E,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v35);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v36;
        }
      }
      if ( v70 )
      {
        WindowsDeleteString(*((HSTRING *)this + 14));
        *((_QWORD *)this + 14) = 0LL;
        v37 = WindowsDuplicateString(v70, (HSTRING *)this + 14);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x442,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v37);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v38;
        }
      }
      if ( v71 )
      {
        WindowsDeleteString(*((HSTRING *)this + 15));
        *((_QWORD *)this + 15) = 0LL;
        v39 = WindowsDuplicateString(v71, (HSTRING *)this + 15);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x446,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v39);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v40;
        }
      }
      *((_DWORD *)this + 49) = v72;
      *((_DWORD *)this + 74) = v73;
      *((_DWORD *)this + 75) |= v74;
      *((_BYTE *)this + 200) = v75;
      *((_BYTE *)this + 201) = v76;
      if ( v77 )
      {
        WindowsDeleteString(*((HSTRING *)this + 16));
        *((_QWORD *)this + 16) = 0LL;
        v41 = WindowsDuplicateString(v77, (HSTRING *)this + 16);
        v42 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x451,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v41);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v42;
        }
      }
      if ( v78 )
      {
        v43 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v9, v78);
        v44 = v43;
        if ( v43 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x456,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v43);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v44;
        }
      }
      if ( v79 )
      {
        v45 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v8, v79);
        v46 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45A,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v45);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v46;
        }
      }
      *((_QWORD *)this + 28) = 0LL;
      *((_QWORD *)this + 29) = 0LL;
      *((_QWORD *)this + 30) = 0LL;
      *((_QWORD *)this + 31) = 0LL;
      if ( v80 )
      {
        v47 = WindowsDuplicateString(v80, (HSTRING *)this + 28);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x461,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v47);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v48;
        }
      }
      if ( v81 )
      {
        v49 = WindowsDuplicateString(v81, (HSTRING *)this + 30);
        v50 = v49;
        if ( v49 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x465,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v49);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v50;
        }
      }
      if ( v82 )
      {
        v51 = WindowsDuplicateString(v82, (HSTRING *)this + 29);
        v52 = v51;
        if ( v51 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x469,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v51);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v52;
        }
      }
      if ( v83 )
      {
        v53 = WindowsDuplicateString(v83, (HSTRING *)this + 31);
        v54 = v53;
        if ( v53 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x46D,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v53);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v54;
        }
      }
      if ( v84 )
      {
        v55 = WindowsDuplicateString(v84, v10);
        v56 = v55;
        if ( v55 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x471,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v55);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v56;
        }
      }
      if ( v85 )
      {
        WindowsDeleteString(*((HSTRING *)this + 13));
        *((_QWORD *)this + 13) = 0LL;
        v57 = WindowsDuplicateString(v85, (HSTRING *)this + 13);
        v58 = v57;
        if ( v57 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x476,
            (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v57);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
          return v58;
        }
      }
      std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v88) = *winrt::to_hresult(&v88);
    return (unsigned int)v88;
  }
  return result;
}
