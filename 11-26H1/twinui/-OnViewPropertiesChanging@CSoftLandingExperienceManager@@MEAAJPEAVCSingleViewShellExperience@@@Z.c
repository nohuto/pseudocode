/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802033E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x1800435C8 (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004369C (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?VerifyPV@Accessor@RoVariant@@AEBAJXZ @ 0x1800438B0 (-VerifyPV@Accessor@RoVariant@@AEBAJXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180086478 (--1RoVariant@@QEAA@XZ.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800AC3A8 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802005F4 (-EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x1802016DC (-GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z.c)
 *     ?GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z @ 0x180201730 (-GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z.c)
 *     ?GetUInt64@Accessor@RoVariant@@QEBAJPEA_K@Z @ 0x1802018C0 (-GetUInt64@Accessor@RoVariant@@QEBAJPEA_K@Z.c)
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z @ 0x180201D28 (-IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z.c)
 *     ?NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802028F0 (-NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180203F74 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x180204138 (-ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PE.c)
 *     ?ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_N1111@Z @ 0x18020474C (-ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PEAUIIns.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180206D60 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x1802072EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NXZ @ 0x1802073F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=29
__int64 __fastcall CSoftLandingExperienceManager::OnViewPropertiesChanging(
        HSTRING *this,
        struct CSingleViewShellExperience *a2)
{
  char v3; // r13
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, struct IInspectable **); // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // r12d
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, struct IInspectable **); // rdi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int String; // eax
  char v16; // r14
  int v17; // eax
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64, struct IInspectable **); // rdi
  __int64 v21; // r8
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  RoVariant **v24; // rcx
  char v25; // bl
  int v26; // eax
  int v27; // r8d
  int v28; // r9d
  int v29; // edi
  char v30; // al
  int CommonViewProperties; // eax
  int v32; // eax
  RoVariant **v33; // rcx
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, __int64, struct IInspectable **); // rdi
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  int Point; // eax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, __int64, struct IInspectable **); // rdi
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  int UInt64; // eax
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int64, struct IInspectable **); // rdi
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  int Rect; // eax
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, __int64, struct IInspectable **); // rdi
  unsigned __int64 v51; // r9
  __int64 v52; // rdx
  int v53; // eax
  CSoftLandingExperienceManager *v54; // r15
  int v55; // eax
  int v56; // eax
  int v57; // eax
  __int16 v59; // [rsp+40h] [rbp-C0h] BYREF
  char v60; // [rsp+42h] [rbp-BEh] BYREF
  RoVariant *p_hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  struct IInspectable *v62; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v63; // [rsp+58h] [rbp-A8h] BYREF
  RoVariant *v64; // [rsp+60h] [rbp-A0h] BYREF
  struct IInspectable *v65; // [rsp+68h] [rbp-98h] BYREF
  RoVariant *v66; // [rsp+70h] [rbp-90h] BYREF
  int v67; // [rsp+78h] [rbp-88h]
  RoVariant *v68; // [rsp+80h] [rbp-80h] BYREF
  int v69; // [rsp+88h] [rbp-78h]
  __int64 v70; // [rsp+90h] [rbp-70h] BYREF
  RoVariant *v71; // [rsp+98h] [rbp-68h] BYREF
  int v72; // [rsp+A0h] [rbp-60h]
  unsigned int v73; // [rsp+A8h] [rbp-58h] BYREF
  int v74; // [rsp+ACh] [rbp-54h] BYREF
  RoVariant *v75; // [rsp+B0h] [rbp-50h] BYREF
  int v76; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v77; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v79; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v80; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v81; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v3 = 0;
  v70 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
         &v70);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v66 = 0LL;
    v67 = 0;
    v6 = v70;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v70 + 48LL);
    v64 = (RoVariant *)&v66;
    v65 = 0LL;
    v79 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewState", 0xAu, 9u);
    v5 = v7(v6, v79, &v65);
    v79 = 0LL;
    RoVariant::Attach((RoVariant *)&v66, v65);
    if ( v5 < 0 )
    {
      v8 = 1659LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_6:
      RoVariant::~RoVariant((RoVariant *)&v66);
      goto LABEL_87;
    }
    v64 = v66;
    LODWORD(v65) = v67;
    v73 = 0;
    v5 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&v64);
    if ( v5 < 0 || (v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 88LL))(v9, &v73), v5 < 0) )
    {
      v8 = 1662LL;
      goto LABEL_5;
    }
    v10 = v73;
    v68 = 0LL;
    v69 = 0;
    v11 = v70;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v70 + 48LL);
    v64 = (RoVariant *)&v68;
    v65 = 0LL;
    v79 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
    v5 = v12(v11, v79, &v65);
    v79 = 0LL;
    RoVariant::Attach(v64, v65);
    if ( v5 < 0 )
    {
      v13 = (unsigned int)v5;
      v14 = 1666LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v13);
LABEL_13:
      RoVariant::~RoVariant((RoVariant *)&v68);
      goto LABEL_6;
    }
    if ( v68 )
    {
      v64 = v68;
      LODWORD(v65) = v69;
      WindowsDeleteString(this[32]);
      this[32] = 0LL;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v64, this + 32);
      v5 = String;
      if ( String < 0 )
      {
        v13 = (unsigned int)String;
        v14 = 1669LL;
        goto LABEL_12;
      }
    }
    v16 = 1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
    {
      if ( v10 > 1 )
      {
        v17 = CSoftLandingExperienceManager::PositionView(this - 11, v10);
        v5 = v17;
        if ( v17 < 0 )
        {
          v13 = (unsigned int)v17;
          v14 = 1677LL;
          goto LABEL_12;
        }
        v18 = CSoftLandingExperienceManager::TransitionToState(this - 11, v10);
        v5 = v18;
        if ( v18 < 0 )
        {
          v13 = (unsigned int)v18;
          v14 = 1678LL;
          goto LABEL_12;
        }
LABEL_86:
        RoVariant::~RoVariant((RoVariant *)&v68);
        RoVariant::~RoVariant((RoVariant *)&v66);
        v5 = 0;
        goto LABEL_87;
      }
      p_hstringHeader = 0LL;
      LODWORD(v62) = 0;
      v19 = v70;
      v20 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v70 + 48LL);
      v64 = (RoVariant *)&p_hstringHeader;
      v65 = 0LL;
      v79 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"UpdateCurrentCreativeIndex",
        0x1Bu,
        0x1Au);
      LODWORD(v19) = v20(v19, v79, &v65);
      v79 = 0LL;
      RoVariant::Attach(v64, v65);
      if ( (int)v19 >= 0 && p_hstringHeader )
      {
        v64 = p_hstringHeader;
        LODWORD(v65) = (_DWORD)v62;
        v74 = 0;
        v5 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&v64);
        if ( v5 < 0 || (v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 96LL))(v21, &v74), v5 < 0) )
        {
          v22 = (unsigned int)v5;
          v23 = 1692LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v23,
            (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)v22);
          v24 = &p_hstringHeader;
LABEL_29:
          RoVariant::~RoVariant((RoVariant *)v24);
          goto LABEL_13;
        }
        v3 = 1;
        v25 = 0;
        if ( v74 != *((_DWORD *)this + 88) )
        {
          *((_DWORD *)this + 88) = v74;
          v25 = 1;
        }
      }
      else
      {
        v25 = 0;
      }
      v60 = 0;
      LOBYTE(v63) = 0;
      v59 = 0;
      v26 = CSoftLandingExperienceManager::ProcessGuidedToursAnchorUpdate(
              (CSoftLandingExperienceManager *)(this - 11),
              (__int64)&v59 + 1,
              (__int64)&v60,
              (__int64)&v63,
              (__int64)&v59);
      v29 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B3,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v26);
        RoVariant::~RoVariant((RoVariant *)&p_hstringHeader);
        RoVariant::~RoVariant((RoVariant *)&v68);
        RoVariant::~RoVariant((RoVariant *)&v66);
        v5 = v29;
        goto LABEL_87;
      }
      if ( (_BYTE)v59 )
      {
        RoVariant::~RoVariant((RoVariant *)&p_hstringHeader);
        RoVariant::~RoVariant((RoVariant *)&v68);
        RoVariant::~RoVariant((RoVariant *)&v66);
        v5 = 0;
        goto LABEL_87;
      }
      v30 = HIBYTE(v59);
      if ( !v25 || HIBYTE(v59) )
        v16 = v60;
      else
        *((_BYTE *)this + 364) = 1;
      CommonViewProperties = CSoftLandingExperienceManager::ReadCommonViewProperties(
                               (int)this - 88,
                               v70,
                               v27,
                               v28,
                               v3,
                               v25,
                               v30);
      v5 = CommonViewProperties;
      if ( CommonViewProperties < 0 )
      {
        v22 = (unsigned int)CommonViewProperties;
        v23 = 1736LL;
        goto LABEL_28;
      }
      if ( v16 )
      {
        v32 = CSoftLandingExperienceManager::NotifyPositionUpdateFromNewAnchor((const __m128i *)(this - 11));
        if ( v32 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6CC,
            (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v32);
      }
      v33 = &p_hstringHeader;
      goto LABEL_77;
    }
    if ( v10 > 1 )
    {
LABEL_78:
      v54 = (CSoftLandingExperienceManager *)(this - 11);
      v55 = CSoftLandingExperienceManager::PositionView(v54, v10);
      v5 = v55;
      if ( v55 < 0 )
      {
        v13 = (unsigned int)v55;
        v14 = 1780LL;
        goto LABEL_12;
      }
      v56 = CSoftLandingExperienceManager::TransitionToState(v54, v10);
      v5 = v56;
      if ( v56 < 0 )
      {
        v13 = (unsigned int)v56;
        v14 = 1781LL;
        goto LABEL_12;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl) )
      {
        if ( CSoftLandingExperienceManager::IsVisibleState(v10) )
        {
          v57 = CSoftLandingExperienceManager::EnsureBubbleAboveTarget(v54);
          if ( v57 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6FF,
              (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v57);
        }
      }
      goto LABEL_86;
    }
    v71 = 0LL;
    v72 = 0;
    v34 = v70;
    v35 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v70 + 48LL);
    p_hstringHeader = (RoVariant *)&v71;
    v62 = 0LL;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"Point", 6u, 5u);
    v5 = v35(v34, v81, &v62);
    v81 = 0LL;
    RoVariant::Attach((RoVariant *)&v71, v62);
    if ( v5 < 0 )
    {
      v36 = (unsigned int)v5;
      v37 = 1749LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v36);
LABEL_51:
      v24 = &v71;
      goto LABEL_29;
    }
    if ( v71 )
    {
      p_hstringHeader = v71;
      LODWORD(v62) = v72;
      Point = RoVariant::Accessor::GetPoint(
                (RoVariant::Accessor *)&p_hstringHeader,
                (struct Windows::Foundation::Point *)(this + 34));
      v5 = Point;
      if ( Point < 0 )
      {
        v36 = (unsigned int)Point;
        v37 = 1752LL;
        goto LABEL_50;
      }
    }
    v75 = 0LL;
    v76 = 0;
    v39 = v70;
    v40 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v70 + 48LL);
    p_hstringHeader = (RoVariant *)&v75;
    v62 = 0LL;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"hWndTarget", 0xBu, 0xAu);
    v5 = v40(v39, v81, &v62);
    v81 = 0LL;
    RoVariant::Attach(p_hstringHeader, v62);
    if ( v5 < 0 )
    {
      v41 = (unsigned int)v5;
      v42 = 1756LL;
LABEL_57:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v42,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v41);
LABEL_58:
      RoVariant::~RoVariant((RoVariant *)&v75);
      goto LABEL_51;
    }
    if ( v75 )
    {
      v77 = 0LL;
      p_hstringHeader = v75;
      LODWORD(v62) = v76;
      UInt64 = RoVariant::Accessor::GetUInt64((RoVariant::Accessor *)&p_hstringHeader, &v77);
      v5 = UInt64;
      if ( UInt64 < 0 )
      {
        v41 = (unsigned int)UInt64;
        v42 = 1760LL;
        goto LABEL_57;
      }
      this[41] = (HSTRING)v77;
    }
    hstringHeader.Reserved.Reserved1 = 0LL;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
    v44 = v70;
    v45 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v70 + 48LL);
    p_hstringHeader = (RoVariant *)&hstringHeader;
    v62 = 0LL;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"Anchor", 7u, 6u);
    v5 = v45(v44, v81, &v62);
    v81 = 0LL;
    RoVariant::Attach(p_hstringHeader, v62);
    if ( v5 >= 0 )
    {
      if ( !hstringHeader.Reserved.Reserved1
        || (p_hstringHeader = (RoVariant *)hstringHeader.Reserved.Reserved1,
            LODWORD(v62) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8],
            Rect = RoVariant::Accessor::GetRect(
                     (RoVariant::Accessor *)&p_hstringHeader,
                     (struct Windows::Foundation::Rect *)(this + 35)),
            v5 = Rect,
            Rect >= 0) )
      {
        v64 = 0LL;
        LODWORD(v65) = 0;
        v49 = v70;
        v50 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v70 + 48LL);
        p_hstringHeader = (RoVariant *)&v64;
        v62 = 0LL;
        v81 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v80, L"EventTrackingURI", 0x11u, 0x10u);
        v5 = v50(v49, v81, &v62);
        v81 = 0LL;
        RoVariant::Attach(p_hstringHeader, v62);
        if ( v5 >= 0 )
        {
          if ( !v64
            || (p_hstringHeader = v64,
                LODWORD(v62) = (_DWORD)v65,
                WindowsDeleteString(this[33]),
                this[33] = 0LL,
                v53 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&p_hstringHeader, this + 33),
                v5 = v53,
                v53 >= 0) )
          {
            RoVariant::~RoVariant((RoVariant *)&v64);
            RoVariant::~RoVariant((RoVariant *)&hstringHeader);
            RoVariant::~RoVariant((RoVariant *)&v75);
            v33 = &v71;
LABEL_77:
            RoVariant::~RoVariant((RoVariant *)v33);
            goto LABEL_78;
          }
          v51 = (unsigned int)v53;
          v52 = 1775LL;
        }
        else
        {
          v51 = (unsigned int)v5;
          v52 = 1772LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v52,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v51);
        RoVariant::~RoVariant((RoVariant *)&v64);
        goto LABEL_66;
      }
      v46 = (unsigned int)Rect;
      v47 = 1768LL;
    }
    else
    {
      v46 = (unsigned int)v5;
      v47 = 1765LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)v46);
LABEL_66:
    RoVariant::~RoVariant((RoVariant *)&hstringHeader);
    goto LABEL_58;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x678,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_87:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  return (unsigned int)v5;
}
