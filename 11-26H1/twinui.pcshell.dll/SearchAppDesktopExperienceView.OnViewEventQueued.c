/*
 * XREFs of ?OnViewEventQueued@SearchAppDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@SearchAppDesktopExperienceView@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA?AV01@$$QEAPEBG@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?DismissCortanaApp@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?FocusNavigate@SearchAppDesktopExperienceView@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplicitDismissEnabled@SearchAppDesktopExperienceView@@AEAAXE@Z
 *     ?SetZBand@SearchAppDesktopExperienceView@@AEAAJW4ZBID@@@Z
 *     ?ShowBorder@SearchAppDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SearchAppDesktopExperienceView::OnViewEventQueued(
        SearchAppDesktopExperienceView *this,
        Microsoft::WRL::Wrappers::Details *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  HSTRING_HEADER *v6; // rax
  HSTRING v7; // r8
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r8
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r8
  HSTRING_HEADER *v12; // rax
  HSTRING v13; // r8
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  int v16; // eax
  int v17; // ebx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  HSTRING_HEADER *v20; // rax
  HSTRING v21; // r8
  void (*v22)(void); // rax
  HSTRING_HEADER *v23; // rax
  HSTRING v24; // r8
  HSTRING_HEADER *v25; // rax
  HSTRING v26; // r8
  HSTRING_HEADER *v27; // rax
  HSTRING v28; // r8
  HSTRING_HEADER *v29; // rax
  HSTRING v30; // r8
  HSTRING_HEADER *v31; // rax
  HSTRING v32; // r8
  int v33; // eax
  HSTRING_HEADER *v34; // rax
  HSTRING v35; // r8
  Windows::Internal::ShellHelpers::PropertySetHelper *v36; // rbx
  HSTRING_HEADER *v37; // rax
  __int64 v38; // r8
  char v40[8]; // [rsp+20h] [rbp-E0h] BYREF
  PCWSTR StringRawBuffer; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING_HEADER v42; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v44[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::Start<unsigned short const *>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v44,
    &StringRawBuffer);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A3970);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a2, (HSTRING)v6[1].Reserved.Reserved1, v7)
    || (v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A3978),
        !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a2,
                         (HSTRING)v8[1].Reserved.Reserved1,
                         v9))
    || (v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A3960),
        !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a2,
                         (HSTRING)v10[1].Reserved.Reserved1,
                         v11))
    || (v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A3968),
        !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a2,
                         (HSTRING)v12[1].Reserved.Reserved1,
                         v13)) )
  {
    SearchAppDesktopExperienceView::FocusNavigate((__int64)this);
    goto LABEL_28;
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A3990);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v14[1].Reserved.Reserved1,
                        v15) )
  {
    v16 = SearchAppDesktopExperienceView::DismissCortanaApp(this);
    v17 = v16;
    if ( v16 >= 0 )
    {
      goto LABEL_28;
    }
    v18 = (unsigned int)v16;
    v19 = 834LL;
    goto LABEL_26;
  }
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A3998);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v20[1].Reserved.Reserved1,
                        v21) )
  {
    SearchAppDesktopExperienceView::SetExplicitDismissEnabled(this, 0);
    v22 = *(void (**)(void))(**((_QWORD **)this + 10) + 112LL);
LABEL_15:
    v22();
    goto LABEL_28;
  }
  v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A3988);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v23[1].Reserved.Reserved1,
                        v24) )
  {
    *((_BYTE *)this + 196) = 1;
    v22 = *(void (**)(void))(**((_QWORD **)this + 10) + 40LL);
    goto LABEL_15;
  }
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A39B0);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v25[1].Reserved.Reserved1,
                        v26) )
  {
    *((_BYTE *)this + 196) = 0;
    v22 = *(void (**)(void))(**((_QWORD **)this + 10) + 48LL);
    goto LABEL_15;
  }
  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A39B8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v27[1].Reserved.Reserved1,
                        v28) )
  {
LABEL_19:
    SearchAppDesktopExperienceView::ShowBorder(this, 0LL);
    goto LABEL_28;
  }
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A39A0);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v29[1].Reserved.Reserved1,
                        v30) )
  {
    *((_BYTE *)this + 203) = 0;
    goto LABEL_19;
  }
  v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A39A8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v31[1].Reserved.Reserved1,
                        v32) )
  {
    v33 = SearchAppDesktopExperienceView::SetZBand((__int64)this);
    if ( v33 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        993LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v33);
    }
    goto LABEL_28;
  }
  v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A3980);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a2,
                       (HSTRING)v34[1].Reserved.Reserved1,
                       v35) )
  {
LABEL_28:
    wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v44);
    v17 = 0;
    goto LABEL_29;
  }
  v40[0] = 0;
  v36 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&StringRawBuffer,
          a3);
  v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&off_1807A39D0);
  v17 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
          v36,
          (__int64)v37[1].Reserved.Reserved1,
          v38,
          v40);
  v43 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
  if ( v17 >= 0 )
  {
    SearchAppDesktopExperienceView::SetExplicitDismissEnabled(this, v40[0]);
    goto LABEL_28;
  }
  v18 = (unsigned int)v17;
  v19 = 868LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)v18);
LABEL_29:
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::~CortanaExperienceManager_OnEventQueued(v44);
  return (unsigned int)v17;
}
