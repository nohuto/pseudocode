/*
 * XREFs of ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025A204
 * Callers:
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AB90 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x180052BF0 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18005D1AC (--1RoVariant@@QEAA@XZ.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x18005D1F4 (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800610C8 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z @ 0x180062570 (-GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ScaleByDPI@ExperienceManagerUtils@@YAXAEBUSize@Foundation@Windows@@HAEAH1@Z @ 0x180251840 (-ScaleByDPI@ExperienceManagerUtils@@YAXAEBUSize@Foundation@Windows@@HAEAH1@Z.c)
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x180257D78 (-GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z.c)
 *     ?CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4HorizontalAlignment@Xaml@UI@Windows@@W4VerticalAlignment@567@AEAU2@@Z @ 0x180259DA4 (-CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4HorizontalAlignment@.c)
 *     ?GetMonitorRect@CJumpViewExperienceManager@@CAJUtagPOINT@@AEAUtagRECT@@AEAI@Z @ 0x18025A78C (-GetMonitorRect@CJumpViewExperienceManager@@CAJUtagPOINT@@AEAUtagRECT@@AEAI@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CJumpViewExperienceManager::EnsureWindowPosition(
        CJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rsi
  HSTRING_HEADER *v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int Point; // eax
  HSTRING_HEADER *v13; // rcx
  __int64 v14; // rsi
  HSTRING_HEADER *v15; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int Int32; // eax
  int v19; // r12d
  __int64 v20; // rsi
  HSTRING_HEADER *v21; // rax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  int v25; // edi
  int MonitorRect; // eax
  int v27; // eax
  int v28; // eax
  struct IServiceProvider *v29; // rdx
  int v31[2]; // [rsp+48h] [rbp-89h] BYREF
  __int64 v32; // [rsp+50h] [rbp-81h] BYREF
  int v33[2]; // [rsp+58h] [rbp-79h] BYREF
  struct tagPOINT v34; // [rsp+60h] [rbp-71h]
  struct Windows::Foundation::Size *v35[2]; // [rsp+68h] [rbp-69h] BYREF
  HSTRING_HEADER v36; // [rsp+78h] [rbp-59h] BYREF
  __int64 v37; // [rsp+90h] [rbp-41h]
  HSTRING_HEADER v38; // [rsp+98h] [rbp-39h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-21h]
  HSTRING_HEADER v40; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-1h]
  _DWORD v42[4]; // [rsp+D8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v35[1] = (struct Windows::Foundation::Size *)-2LL;
  if ( *((_QWORD *)a2 + 3) )
  {
    v32 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           (_QWORD *)a2 + 5,
           (__int64)&v32);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = (unsigned int)v4;
      v7 = 564LL;
LABEL_31:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)v6);
      goto LABEL_32;
    }
    v38.Reserved.Reserved1 = 0LL;
    *(_DWORD *)&v38.Reserved.Reserved2[8] = 0;
    v8 = v32;
    v40.Reserved.Reserved1 = &v38;
    *(_QWORD *)&v40.Reserved.Reserved2[8] = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)off_180688160);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v8 + 48LL))(
           v8,
           v9[1].Reserved.Reserved1,
           &v40.Reserved.Reserved2[8]);
    v37 = 0LL;
    RoVariant::Attach((RoVariant *)v40.Reserved.Reserved1, *(struct IInspectable **)&v40.Reserved.Reserved2[8]);
    if ( v5 < 0 )
    {
      v10 = (unsigned int)v5;
      v11 = 567LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)v10);
LABEL_9:
      v13 = &v38;
LABEL_15:
      RoVariant::~RoVariant((RoVariant *)v13);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      return (unsigned int)v5;
    }
    v36.Reserved.Reserved1 = v38.Reserved.Reserved1;
    *(_DWORD *)&v36.Reserved.Reserved2[8] = *(_DWORD *)&v38.Reserved.Reserved2[8];
    Point = RoVariant::Accessor::GetPoint((RoVariant::Accessor *)&v36, (struct Windows::Foundation::Point *)v33);
    v5 = Point;
    if ( Point < 0 )
    {
      v10 = (unsigned int)Point;
      v11 = 570LL;
      goto LABEL_8;
    }
    v34.x = (int)*(float *)v33;
    v34.y = (int)*(float *)&v33[1];
    RoVariant::~RoVariant((RoVariant *)&v38);
    v40.Reserved.Reserved1 = 0LL;
    *(_DWORD *)&v40.Reserved.Reserved2[8] = 0;
    v14 = v32;
    v36.Reserved.Reserved1 = &v40;
    *(_QWORD *)&v36.Reserved.Reserved2[8] = 0LL;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)off_180688168);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v14 + 48LL))(
           v14,
           v15[1].Reserved.Reserved1,
           &v36.Reserved.Reserved2[8]);
    v39 = 0LL;
    RoVariant::Attach((RoVariant *)v36.Reserved.Reserved1, *(struct IInspectable **)&v36.Reserved.Reserved2[8]);
    if ( v5 < 0 )
    {
      v16 = (unsigned int)v5;
      v17 = 579LL;
LABEL_14:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)v16);
      v13 = &v40;
      goto LABEL_15;
    }
    v36.Reserved.Reserved1 = v40.Reserved.Reserved1;
    *(_DWORD *)&v36.Reserved.Reserved2[8] = *(_DWORD *)&v40.Reserved.Reserved2[8];
    Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v36, v31);
    v5 = Int32;
    if ( Int32 < 0 )
    {
      v16 = (unsigned int)Int32;
      v17 = 582LL;
      goto LABEL_14;
    }
    v19 = v31[0];
    RoVariant::~RoVariant((RoVariant *)&v40);
    v38.Reserved.Reserved1 = 0LL;
    *(_DWORD *)&v38.Reserved.Reserved2[8] = 0;
    v20 = v32;
    v36.Reserved.Reserved1 = &v38;
    *(_QWORD *)&v36.Reserved.Reserved2[8] = 0LL;
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, (const WCHAR **)off_180688170);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v20 + 48LL))(
           v20,
           v21[1].Reserved.Reserved1,
           &v36.Reserved.Reserved2[8]);
    v41 = 0LL;
    RoVariant::Attach((RoVariant *)v36.Reserved.Reserved1, *(struct IInspectable **)&v36.Reserved.Reserved2[8]);
    if ( v5 < 0 )
    {
      v22 = (unsigned int)v5;
      v23 = 589LL;
LABEL_20:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)v22);
      goto LABEL_9;
    }
    v36.Reserved.Reserved1 = v38.Reserved.Reserved1;
    *(_DWORD *)&v36.Reserved.Reserved2[8] = *(_DWORD *)&v38.Reserved.Reserved2[8];
    v24 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v36, v31);
    v5 = v24;
    if ( v24 < 0 )
    {
      v22 = (unsigned int)v24;
      v23 = 592LL;
      goto LABEL_20;
    }
    v25 = v31[0];
    RoVariant::~RoVariant((RoVariant *)&v38);
    MonitorRect = CJumpViewExperienceManager::GetMonitorRect(v34, (struct tagRECT *)&v36, (unsigned int *)v35);
    v5 = MonitorRect;
    if ( MonitorRect < 0 )
    {
      v6 = (unsigned int)MonitorRect;
      v7 = 601LL;
      goto LABEL_31;
    }
    ExperienceManagerUtils::ScaleByDPI(
      (struct CSingleViewShellExperience *)((char *)a2 + 52),
      (const struct Windows::Foundation::Size *)LODWORD(v35[0]),
      v31,
      v33);
    if ( v31[0] <= 0 || v33[0] <= 0 )
    {
      v5 = -2147024809;
      v6 = 2147942487LL;
      v7 = 610LL;
      goto LABEL_31;
    }
    v27 = CJumpViewExperienceManager::CalcWindowPosition((int *)&v36, *(_QWORD *)&v34, v31[0], v33[0], v19, v25, v42);
    v5 = v27;
    if ( v27 < 0 )
    {
      v6 = (unsigned int)v27;
      v7 = 613LL;
      goto LABEL_31;
    }
    v28 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)a2 + 3) + 32LL))(*((_QWORD *)a2 + 3), v42);
    v5 = v28;
    if ( v28 < 0 )
    {
      v6 = (unsigned int)v28;
      v7 = 614LL;
      goto LABEL_31;
    }
    ExperienceManagerUtils::GetMonitorInformation(
      *((ExperienceManagerUtils **)this + 37),
      v29,
      (CJumpViewExperienceManager *)((char *)this + 404),
      (struct tagRECT *)((char *)this + 392),
      (CJumpViewExperienceManager *)((char *)this + 400),
      0LL,
      0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  }
  return 0LL;
}
