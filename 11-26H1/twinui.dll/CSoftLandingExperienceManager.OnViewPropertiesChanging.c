/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1RoVariant@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z
 *     ?GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?GetUInt64@Accessor@RoVariant@@QEBAJPEA_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z
 *     ?NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z
 *     ?ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_N1111@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z
 *     ?VerifyPV@Accessor@RoVariant@@AEBAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  int v25; // ecx
  char v26; // bl
  int v27; // r9d
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // edi
  char v32; // al
  int CommonViewProperties; // eax
  int v34; // eax
  RoVariant **v35; // rcx
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64, struct IInspectable **); // rdi
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  int Point; // eax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, __int64, struct IInspectable **); // rdi
  unsigned __int64 v43; // r9
  __int64 v44; // rdx
  int UInt64; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, __int64, struct IInspectable **); // rdi
  unsigned __int64 v48; // r9
  __int64 v49; // rdx
  int Rect; // eax
  __int64 v51; // rbx
  __int64 (__fastcall *v52)(__int64, __int64, struct IInspectable **); // rdi
  unsigned __int64 v53; // r9
  __int64 v54; // rdx
  int v55; // eax
  CSoftLandingExperienceManager *v56; // r15
  int v57; // eax
  int v58; // eax
  int v59; // eax
  __int16 v61; // [rsp+40h] [rbp-C0h] BYREF
  char v62; // [rsp+42h] [rbp-BEh] BYREF
  RoVariant *p_hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  struct IInspectable *v64; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+58h] [rbp-A8h] BYREF
  RoVariant *v66; // [rsp+60h] [rbp-A0h] BYREF
  struct IInspectable *v67; // [rsp+68h] [rbp-98h] BYREF
  RoVariant *v68; // [rsp+70h] [rbp-90h] BYREF
  int v69; // [rsp+78h] [rbp-88h]
  RoVariant *v70; // [rsp+80h] [rbp-80h] BYREF
  int v71; // [rsp+88h] [rbp-78h]
  __int64 v72; // [rsp+90h] [rbp-70h] BYREF
  RoVariant *v73; // [rsp+98h] [rbp-68h] BYREF
  int v74; // [rsp+A0h] [rbp-60h]
  unsigned int v75; // [rsp+A8h] [rbp-58h] BYREF
  int v76; // [rsp+ACh] [rbp-54h] BYREF
  RoVariant *v77; // [rsp+B0h] [rbp-50h] BYREF
  int v78; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v79; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v81; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v82; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v83; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v3 = 0;
  v72 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
         &v72);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v68 = 0LL;
    v69 = 0;
    v6 = v72;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v72 + 48LL);
    v66 = (RoVariant *)&v68;
    v67 = 0LL;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewState", 0xAu, 9u);
    v5 = v7(v6, v81, &v67);
    v81 = 0LL;
    RoVariant::Attach((RoVariant *)&v68, v67);
    if ( v5 < 0 )
    {
      v8 = 1659LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_6:
      RoVariant::~RoVariant((RoVariant *)&v68);
      goto LABEL_87;
    }
    v66 = v68;
    LODWORD(v67) = v69;
    v75 = 0;
    v5 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&v66);
    if ( v5 < 0 || (v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 88LL))(v9, &v75), v5 < 0) )
    {
      v8 = 1662LL;
      goto LABEL_5;
    }
    v10 = v75;
    v70 = 0LL;
    v71 = 0;
    v11 = v72;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v72 + 48LL);
    v66 = (RoVariant *)&v70;
    v67 = 0LL;
    v81 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
    v5 = v12(v11, v81, &v67);
    v81 = 0LL;
    RoVariant::Attach(v66, v67);
    if ( v5 < 0 )
    {
      v13 = (unsigned int)v5;
      v14 = 1666LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v13);
LABEL_13:
      RoVariant::~RoVariant((RoVariant *)&v70);
      goto LABEL_6;
    }
    if ( v70 )
    {
      v66 = v70;
      LODWORD(v67) = v71;
      WindowsDeleteString(this[32]);
      this[32] = 0LL;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v66, this + 32);
      v5 = String;
      if ( String < 0 )
      {
        v13 = (unsigned int)String;
        v14 = 1669LL;
        goto LABEL_12;
      }
    }
    v16 = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
    {
      if ( v10 > 1 )
      {
        v17 = CSoftLandingExperienceManager::PositionView((__int64)(this - 11), v10);
        v5 = v17;
        if ( v17 < 0 )
        {
          v13 = (unsigned int)v17;
          v14 = 1677LL;
          goto LABEL_12;
        }
        v18 = CSoftLandingExperienceManager::TransitionToState((__int64)(this - 11), v10);
        v5 = v18;
        if ( v18 < 0 )
        {
          v13 = (unsigned int)v18;
          v14 = 1678LL;
          goto LABEL_12;
        }
LABEL_86:
        RoVariant::~RoVariant((RoVariant *)&v70);
        RoVariant::~RoVariant((RoVariant *)&v68);
        v5 = 0;
        goto LABEL_87;
      }
      p_hstringHeader = 0LL;
      LODWORD(v64) = 0;
      v19 = v72;
      v20 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v72 + 48LL);
      v66 = (RoVariant *)&p_hstringHeader;
      v67 = 0LL;
      v81 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"UpdateCurrentCreativeIndex",
        0x1Bu,
        0x1Au);
      LODWORD(v19) = v20(v19, v81, &v67);
      v81 = 0LL;
      RoVariant::Attach(v66, v67);
      if ( (int)v19 >= 0 && p_hstringHeader )
      {
        v66 = p_hstringHeader;
        LODWORD(v67) = (_DWORD)v64;
        v76 = 0;
        v5 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&v66);
        if ( v5 < 0 || (v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 96LL))(v21, &v76), v5 < 0) )
        {
          v22 = (unsigned int)v5;
          v23 = 1692LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v23,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)v22);
          v24 = &p_hstringHeader;
LABEL_29:
          RoVariant::~RoVariant((RoVariant *)v24);
          goto LABEL_13;
        }
        v25 = *((_DWORD *)this + 88);
        v3 = 1;
        v26 = 0;
        v27 = 0;
        if ( v76 != v25 )
        {
          v27 = v76 - v25;
          *((_DWORD *)this + 88) = v76;
          v26 = 1;
        }
      }
      else
      {
        v26 = 0;
        v27 = 0;
      }
      v62 = 0;
      LOBYTE(v65) = 0;
      v61 = 0;
      v28 = CSoftLandingExperienceManager::ProcessGuidedToursAnchorUpdate(
              (CSoftLandingExperienceManager *)(this - 11),
              v72,
              v26,
              v27,
              (_BYTE *)&v61 + 1,
              &v62,
              &v65,
              &v61);
      v31 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1715LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v28);
        RoVariant::~RoVariant((RoVariant *)&p_hstringHeader);
        RoVariant::~RoVariant((RoVariant *)&v70);
        RoVariant::~RoVariant((RoVariant *)&v68);
        v5 = v31;
        goto LABEL_87;
      }
      if ( (_BYTE)v61 )
      {
        RoVariant::~RoVariant((RoVariant *)&p_hstringHeader);
        RoVariant::~RoVariant((RoVariant *)&v70);
        RoVariant::~RoVariant((RoVariant *)&v68);
        v5 = 0;
        goto LABEL_87;
      }
      v32 = HIBYTE(v61);
      if ( !v26 || HIBYTE(v61) )
      {
        v16 = v62;
      }
      else
      {
        *((_BYTE *)this + 364) = 1;
      }
      CommonViewProperties = CSoftLandingExperienceManager::ReadCommonViewProperties(
                               (__int64)(this - 11),
                               v72,
                               v29,
                               v30,
                               v3,
                               v26,
                               v32);
      v5 = CommonViewProperties;
      if ( CommonViewProperties < 0 )
      {
        v22 = (unsigned int)CommonViewProperties;
        v23 = 1736LL;
        goto LABEL_28;
      }
      if ( v16 )
      {
        v34 = CSoftLandingExperienceManager::NotifyPositionUpdateFromNewAnchor((const __m128i *)(this - 11));
        if ( v34 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1740LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v34);
        }
      }
      v35 = &p_hstringHeader;
      goto LABEL_77;
    }
    if ( v10 > 1 )
    {
LABEL_78:
      v56 = (CSoftLandingExperienceManager *)(this - 11);
      v57 = CSoftLandingExperienceManager::PositionView((__int64)v56, v10);
      v5 = v57;
      if ( v57 < 0 )
      {
        v13 = (unsigned int)v57;
        v14 = 1780LL;
        goto LABEL_12;
      }
      v58 = CSoftLandingExperienceManager::TransitionToState((__int64)v56, v10);
      v5 = v58;
      if ( v58 < 0 )
      {
        v13 = (unsigned int)v58;
        v14 = 1781LL;
        goto LABEL_12;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl) )
      {
        if ( CSoftLandingExperienceManager::IsVisibleState(v10) )
        {
          v59 = CSoftLandingExperienceManager::EnsureBubbleAboveTarget(v56);
          if ( v59 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1791LL,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v59);
          }
        }
      }
      goto LABEL_86;
    }
    v73 = 0LL;
    v74 = 0;
    v36 = v72;
    v37 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v72 + 48LL);
    p_hstringHeader = (RoVariant *)&v73;
    v64 = 0LL;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"Point", 6u, 5u);
    v5 = v37(v36, v83, &v64);
    v83 = 0LL;
    RoVariant::Attach((RoVariant *)&v73, v64);
    if ( v5 < 0 )
    {
      v38 = (unsigned int)v5;
      v39 = 1749LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v39,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v38);
LABEL_51:
      v24 = &v73;
      goto LABEL_29;
    }
    if ( v73 )
    {
      p_hstringHeader = v73;
      LODWORD(v64) = v74;
      Point = RoVariant::Accessor::GetPoint(
                (RoVariant::Accessor *)&p_hstringHeader,
                (struct Windows::Foundation::Point *)(this + 34));
      v5 = Point;
      if ( Point < 0 )
      {
        v38 = (unsigned int)Point;
        v39 = 1752LL;
        goto LABEL_50;
      }
    }
    v77 = 0LL;
    v78 = 0;
    v41 = v72;
    v42 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v72 + 48LL);
    p_hstringHeader = (RoVariant *)&v77;
    v64 = 0LL;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"hWndTarget", 0xBu, 0xAu);
    v5 = v42(v41, v83, &v64);
    v83 = 0LL;
    RoVariant::Attach(p_hstringHeader, v64);
    if ( v5 < 0 )
    {
      v43 = (unsigned int)v5;
      v44 = 1756LL;
LABEL_57:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v44,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v43);
LABEL_58:
      RoVariant::~RoVariant((RoVariant *)&v77);
      goto LABEL_51;
    }
    if ( v77 )
    {
      v79 = 0LL;
      p_hstringHeader = v77;
      LODWORD(v64) = v78;
      UInt64 = RoVariant::Accessor::GetUInt64((RoVariant::Accessor *)&p_hstringHeader, &v79);
      v5 = UInt64;
      if ( UInt64 < 0 )
      {
        v43 = (unsigned int)UInt64;
        v44 = 1760LL;
        goto LABEL_57;
      }
      this[41] = (HSTRING)v79;
    }
    hstringHeader.Reserved.Reserved1 = 0LL;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
    v46 = v72;
    v47 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v72 + 48LL);
    p_hstringHeader = (RoVariant *)&hstringHeader;
    v64 = 0LL;
    v83 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"Anchor", 7u, 6u);
    v5 = v47(v46, v83, &v64);
    v83 = 0LL;
    RoVariant::Attach(p_hstringHeader, v64);
    if ( v5 >= 0 )
    {
      if ( !hstringHeader.Reserved.Reserved1
        || (p_hstringHeader = (RoVariant *)hstringHeader.Reserved.Reserved1,
            LODWORD(v64) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8],
            Rect = RoVariant::Accessor::GetRect(
                     (RoVariant::Accessor *)&p_hstringHeader,
                     (struct Windows::Foundation::Rect *)(this + 35)),
            v5 = Rect,
            Rect >= 0) )
      {
        v66 = 0LL;
        LODWORD(v67) = 0;
        v51 = v72;
        v52 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v72 + 48LL);
        p_hstringHeader = (RoVariant *)&v66;
        v64 = 0LL;
        v83 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v82, L"EventTrackingURI", 0x11u, 0x10u);
        v5 = v52(v51, v83, &v64);
        v83 = 0LL;
        RoVariant::Attach(p_hstringHeader, v64);
        if ( v5 >= 0 )
        {
          if ( !v66
            || (p_hstringHeader = v66,
                LODWORD(v64) = (_DWORD)v67,
                WindowsDeleteString(this[33]),
                this[33] = 0LL,
                v55 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&p_hstringHeader, this + 33),
                v5 = v55,
                v55 >= 0) )
          {
            RoVariant::~RoVariant((RoVariant *)&v66);
            RoVariant::~RoVariant((RoVariant *)&hstringHeader);
            RoVariant::~RoVariant((RoVariant *)&v77);
            v35 = &v73;
LABEL_77:
            RoVariant::~RoVariant((RoVariant *)v35);
            goto LABEL_78;
          }
          v53 = (unsigned int)v55;
          v54 = 1775LL;
        }
        else
        {
          v53 = (unsigned int)v5;
          v54 = 1772LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v54,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v53);
        RoVariant::~RoVariant((RoVariant *)&v66);
        goto LABEL_66;
      }
      v48 = (unsigned int)Rect;
      v49 = 1768LL;
    }
    else
    {
      v48 = (unsigned int)v5;
      v49 = 1765LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v49,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)v48);
LABEL_66:
    RoVariant::~RoVariant((RoVariant *)&hstringHeader);
    goto LABEL_58;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1656LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_87:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  return (unsigned int)v5;
}
