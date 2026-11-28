/*
 * XREFs of ?OnViewPropertiesChanging@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067B80
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006EBF0 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 * Callees:
 *     ??1RoVariant@@QEAA@XZ @ 0x18005D1AC (--1RoVariant@@QEAA@XZ.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x18005D1F4 (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800610C8 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z @ 0x180062570 (-GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800625D4 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180062D28 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     ?IsSoftLandingState@CActionCenterExperienceManager@@CA_NW4ActionCenterViewState@1@@Z @ 0x180062E74 (-IsSoftLandingState@CActionCenterExperienceManager@@CA_NW4ActionCenterViewState@1@@Z.c)
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x1800678D8 (-PositionView@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 *     ?TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x180068050 (-TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800682A4 (-Hide@CActionCenterExperienceManager@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x1801BCC7C (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x180257D78 (-GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z.c)
 *     ?GetUInt64@Accessor@RoVariant@@QEBAJPEA_K@Z @ 0x180257E20 (-GetUInt64@Accessor@RoVariant@@QEBAJPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall CActionCenterExperienceManager::OnViewPropertiesChanging(
        CActionCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdi
  int Int32; // eax
  unsigned int v7; // r14d
  __int64 v8; // rdi
  int String; // eax
  __int64 v10; // rdi
  bool v11; // bl
  __int64 v12; // rdi
  bool v13; // bl
  __int64 v14; // rdi
  bool v15; // bl
  unsigned int v16; // ecx
  int v17; // eax
  RoVariant *v18; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdi
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int Point; // eax
  __int64 v28; // rdi
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  int UInt64; // eax
  int Boolean; // eax
  int v33; // eax
  __int64 v34; // rdx
  HMONITOR v35; // rbx
  HMONITOR v36; // r8
  HMONITOR v37; // r8
  RoVariant *v38; // [rsp+28h] [rbp-89h] BYREF
  struct IInspectable *v39; // [rsp+30h] [rbp-81h] BYREF
  __int64 v40; // [rsp+38h] [rbp-79h] BYREF
  RoVariant *v41; // [rsp+40h] [rbp-71h] BYREF
  struct IInspectable *v42; // [rsp+48h] [rbp-69h] BYREF
  int v43; // [rsp+50h] [rbp-61h] BYREF
  int v44[2]; // [rsp+58h] [rbp-59h] BYREF
  int v45; // [rsp+60h] [rbp-51h]
  void *v46; // [rsp+68h] [rbp-49h] BYREF
  int v47; // [rsp+70h] [rbp-41h]
  int v48[2]; // [rsp+78h] [rbp-39h] BYREF
  int v49; // [rsp+80h] [rbp-31h]
  int v50[2]; // [rsp+88h] [rbp-29h] BYREF
  int v51; // [rsp+90h] [rbp-21h]
  int v52[2]; // [rsp+98h] [rbp-19h] BYREF
  int v53; // [rsp+A0h] [rbp-11h]
  int v54[2]; // [rsp+A8h] [rbp-9h] BYREF
  int v55; // [rsp+B0h] [rbp-1h]
  __int64 v56; // [rsp+B8h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v58; // [rsp+D8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v56 = -2LL;
  v40 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (_QWORD *)a2 + 5,
         (__int64)&v40);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3E1,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v3,
      (int)v38);
    goto LABEL_21;
  }
  *(_QWORD *)v54 = 0LL;
  v55 = 0;
  v5 = v40;
  v38 = (RoVariant *)v54;
  v39 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewState", 0xAu, 9u);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v5 + 48LL))(v5, v58, &v39);
  v58 = 0LL;
  RoVariant::Attach((RoVariant *)v54, v39);
  if ( v4 < 0 )
  {
    v20 = (unsigned int)v4;
    v21 = 996LL;
LABEL_28:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)v20,
      (int)v38);
    goto LABEL_20;
  }
  v38 = *(RoVariant **)v54;
  LODWORD(v39) = v55;
  Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v38, &v43);
  v4 = Int32;
  if ( Int32 < 0 )
  {
    v20 = (unsigned int)Int32;
    v21 = 999LL;
    goto LABEL_28;
  }
  v7 = v43;
  *(_QWORD *)v44 = 0LL;
  v45 = 0;
  v8 = v40;
  v38 = (RoVariant *)v44;
  v39 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v8 + 48LL))(v8, v58, &v39);
  v58 = 0LL;
  RoVariant::Attach(v38, v39);
  if ( v4 < 0 )
  {
    v22 = (unsigned int)v4;
    v23 = 1003LL;
LABEL_31:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)v22,
      (int)v38);
    goto LABEL_19;
  }
  if ( *(_QWORD *)v44 )
  {
    WindowsDeleteString(*((HSTRING *)this + 34));
    *((_QWORD *)this + 34) = 0LL;
    v38 = *(RoVariant **)v44;
    LODWORD(v39) = v45;
    String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v38, (HSTRING *)this + 34);
    v4 = String;
    if ( String < 0 )
    {
      v22 = (unsigned int)String;
      v23 = 1006LL;
      goto LABEL_31;
    }
  }
  if ( v7 - 2 <= 1 )
  {
    v38 = 0LL;
    LODWORD(v39) = 0;
    v24 = v40;
    v41 = (RoVariant *)&v38;
    v42 = 0LL;
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Point", 6u, 5u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v24 + 48LL))(v24, v58, &v42);
    v58 = 0LL;
    RoVariant::Attach(v41, v42);
    if ( v4 < 0 )
    {
      v25 = (unsigned int)v4;
      v26 = 1012LL;
LABEL_37:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v26,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)v25,
        (int)v38);
LABEL_44:
      v18 = (RoVariant *)&v38;
      goto LABEL_18;
    }
    if ( v38 )
    {
      v41 = v38;
      LODWORD(v42) = (_DWORD)v39;
      Point = RoVariant::Accessor::GetPoint(
                (RoVariant::Accessor *)&v41,
                (CActionCenterExperienceManager *)((char *)this + 280));
      v4 = Point;
      if ( Point < 0 )
      {
        v25 = (unsigned int)Point;
        v26 = 1015LL;
        goto LABEL_37;
      }
    }
    v46 = 0LL;
    v47 = 0;
    v28 = v40;
    v41 = (RoVariant *)&v46;
    v42 = 0LL;
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"hWndTarget", 0xBu, 0xAu);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v28 + 48LL))(v28, v58, &v42);
    v58 = 0LL;
    RoVariant::Attach(v41, v42);
    if ( v4 < 0 )
    {
      v29 = (unsigned int)v4;
      v30 = 1019LL;
LABEL_43:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v30,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)v29,
        (int)v38);
      RoVariant::~RoVariant((RoVariant *)&v46);
      goto LABEL_44;
    }
    if ( v46 )
    {
      hstringHeader.Reserved.Reserved1 = v46;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v47;
      UInt64 = RoVariant::Accessor::GetUInt64((RoVariant::Accessor *)&hstringHeader, (unsigned __int64 *)&v41);
      v4 = UInt64;
      if ( UInt64 < 0 )
      {
        v29 = (unsigned int)UInt64;
        v30 = 1023LL;
        goto LABEL_43;
      }
      *((_QWORD *)this + 46) = v41;
    }
    RoVariant::~RoVariant((RoVariant *)&v46);
    RoVariant::~RoVariant((RoVariant *)&v38);
  }
  *(_QWORD *)v50 = 0LL;
  v51 = 0;
  v10 = v40;
  v38 = (RoVariant *)v50;
  v39 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ShowWithinWorkArea", 0x13u, 0x12u);
  v11 = (*(int (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v10 + 48LL))(v10, v58, &v39) >= 0;
  v58 = 0LL;
  RoVariant::Attach(v38, v39);
  if ( v11 )
  {
    if ( *(_QWORD *)v50 )
    {
      hstringHeader.Reserved.Reserved1 = *(PVOID *)v50;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v51;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&hstringHeader, (unsigned __int8 *)this + 288);
      v4 = Boolean;
      if ( Boolean < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x409,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)Boolean,
          (int)v38);
        goto LABEL_17;
      }
    }
  }
  *(_QWORD *)v48 = 0LL;
  v49 = 0;
  v12 = v40;
  v38 = (RoVariant *)v48;
  v39 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FlyoutModeEnabled", 0x12u, 0x11u);
  v13 = (*(int (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v12 + 48LL))(v12, v58, &v39) >= 0;
  v58 = 0LL;
  RoVariant::Attach(v38, v39);
  if ( v13 )
  {
    if ( *(_QWORD *)v48 )
    {
      hstringHeader.Reserved.Reserved1 = *(PVOID *)v48;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v49;
      v33 = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&hstringHeader, (unsigned __int8 *)this + 289);
      v4 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x412,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v33,
          (int)v38);
        goto LABEL_16;
      }
    }
  }
  *(_QWORD *)v52 = 0LL;
  v53 = 0;
  v14 = v40;
  v38 = (RoVariant *)v52;
  v39 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"LowerCornerOffset", 0x12u, 0x11u);
  v15 = (*(int (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v14 + 48LL))(v14, v58, &v39) >= 0;
  v58 = 0LL;
  RoVariant::Attach(v38, v39);
  if ( v15 && *(_QWORD *)v52 )
  {
    hstringHeader.Reserved.Reserved1 = *(PVOID *)v52;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v53;
    v17 = RoVariant::Accessor::GetPoint(
            (RoVariant::Accessor *)&hstringHeader,
            (CActionCenterExperienceManager *)((char *)this + 292));
    v4 = v17;
    if ( v17 < 0 )
    {
      v34 = 1051LL;
LABEL_63:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v34,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v17,
        (int)v38);
      goto LABEL_15;
    }
    v41 = 0LL;
    v35 = MonitorFromPoint(0LL, 1u);
    *((float *)this + 73) = (float)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                     (ExperienceManagerUtils *)(unsigned int)(int)*((float *)this + 73),
                                     (__int64)v35,
                                     v36);
    *((float *)this + 74) = (float)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                     (ExperienceManagerUtils *)(unsigned int)(int)*((float *)this + 74),
                                     (__int64)v35,
                                     v37);
  }
  v16 = *((_DWORD *)this + 48);
  if ( v16 <= 3
    && v7 <= 3
    && v16 != v7
    && !CActionCenterExperienceManager::IsSoftLandingState(v16)
    && !CActionCenterExperienceManager::IsSoftLandingState(v7) )
  {
    v17 = CActionCenterExperienceManager::Hide((CActionCenterExperienceManager *)((char *)this - 80));
    v4 = v17;
    if ( v17 < 0 )
    {
      v34 = 1065LL;
      goto LABEL_63;
    }
  }
  v17 = CActionCenterExperienceManager::PositionView((__int64)this - 80, v7);
  v4 = v17;
  if ( v17 < 0 )
  {
    v34 = 1068LL;
    goto LABEL_63;
  }
  v17 = CActionCenterExperienceManager::TransitionToState((char *)this - 80, v7);
  v4 = v17;
  if ( v17 < 0 )
  {
    v34 = 1069LL;
    goto LABEL_63;
  }
  v4 = 0;
LABEL_15:
  RoVariant::~RoVariant((RoVariant *)v52);
LABEL_16:
  RoVariant::~RoVariant((RoVariant *)v48);
LABEL_17:
  v18 = (RoVariant *)v50;
LABEL_18:
  RoVariant::~RoVariant(v18);
LABEL_19:
  RoVariant::~RoVariant((RoVariant *)v44);
LABEL_20:
  RoVariant::~RoVariant((RoVariant *)v54);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  return (unsigned int)v4;
}
