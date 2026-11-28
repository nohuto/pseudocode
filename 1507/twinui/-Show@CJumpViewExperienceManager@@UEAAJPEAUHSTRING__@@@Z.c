/*
 * XREFs of ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x18025B060
 * Callers:
 *     <none>
 * Callees:
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1800182FC (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004DDF0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800635B8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18006DF30 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18006F0B4 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shel.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ActivateInstance@UIJumpViewParams@JumpView@Shell@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJumpViewParams@JumpView@Shell@Internal@1@@Z @ 0x1802593B0 (--$ActivateInstance@UIJumpViewParams@JumpView@Shell@Internal@Windows@@@Foundation@Windows@@YAJPE.c)
 *     ??1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ @ 0x1802599F8 (--1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ.c)
 *     ??4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x180259A24 (--4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?BeginJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ @ 0x180259B78 (-BeginJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ.c)
 *     ?BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA?AVShowJumpViewActivity@JumpViewProvider@@PEAUIJumpViewParams@JumpView@Shell@Internal@Windows@@@Z @ 0x180259BF8 (-BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA-AVShowJumpViewActivity@JumpViewProvider.c)
 *     ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ @ 0x18025A0D0 (-EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ.c)
 *     ?Split@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ @ 0x18025B470 (-Split@ShowJumpViewActivity@JumpViewProvider@@QEAA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CJumpViewExperienceManager::Show(HSTRING *this, HSTRING a2)
{
  _QWORD *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  int v15; // eax
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  char *v20; // rcx
  HSTRING_HEADER *v21; // rax
  struct Windows::Foundation::Collections::IPropertySet *v22; // r9
  volatile int *v23; // rdx
  volatile int *v24; // rdx
  __int64 v25; // [rsp+28h] [rbp-E0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v26; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING v27[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  volatile signed __int32 *v30[40]; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v31[40]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v27[1] = (HSTRING)-2LL;
  v27[0] = a2;
  if ( *((_DWORD *)this + 42) != 2 )
  {
    v4 = this + 36;
    v5 = Microsoft::WRL::Wrappers::HString::Set(this + 36, v27);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x106,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    v25 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.JumpView.JumpViewParams",
      0x2Fu,
      0x2Eu);
    v8 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v9 = Windows::Foundation::ActivateInstance<Windows::Internal::Shell::JumpView::IJumpViewParams>(v8, &v25);
    v6 = v9;
    v29 = 0LL;
    if ( v9 < 0 )
    {
      v10 = 265LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      return v6;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 56LL))(v25, *v4);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 266LL;
      goto LABEL_11;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 272LL))(v25, (char *)this + 396);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 267LL;
      goto LABEL_11;
    }
    CJumpViewExperienceManager::BeginTelemetryActivity((__int64)this, v30, v25);
    v11 = JumpViewProvider::ShowJumpViewActivity::Split(v30, v31);
    JumpViewProvider::ShowJumpViewActivity::operator=((__int64)(this + 53), v11, v12, v13);
    JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v31);
    CJumpViewExperienceManager::BeginJumpViewTelemetryTimeout((_TP_TIMER **)this);
    v14 = CJumpViewExperienceManager::EnsureActivationArgs(this);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x111,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_27:
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v30);
      goto LABEL_28;
    }
    v26 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v29,
            (__int64)&v26);
    v6 = v15;
    v29 = 0LL;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_27;
    }
    ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(v27, (__int64)v26);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180688198);
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v27,
            (HSTRING)v16[1].Reserved.Reserved1,
            v17,
            (__int64)a2);
    v6 = v18;
    v29 = 0LL;
    if ( v18 < 0 )
    {
      v19 = 278LL;
LABEL_25:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)v27, v23);
      goto LABEL_26;
    }
    v20 = (char *)(this + 15);
    if ( *((_DWORD *)this + 42) )
    {
      v18 = CSingleViewShellExperience::NavigateView((__int64)v20, 3u);
      v6 = v18;
      if ( v18 < 0 )
      {
        v19 = 288LL;
        goto LABEL_25;
      }
      v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180688180);
      v18 = CSingleViewShellExperience::Reactivate(
              (CSingleViewShellExperience *)(this + 15),
              (HSTRING)v21[1].Reserved.Reserved1,
              v26,
              v22);
      v6 = v18;
      v29 = 0LL;
      if ( v18 < 0 )
      {
        v19 = 290LL;
        goto LABEL_25;
      }
      *((_BYTE *)this + 401) = 1;
    }
    else
    {
      v18 = CSingleViewShellExperience::Show(
              (__int64)v20,
              (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)4);
      v6 = v18;
      if ( v18 < 0 )
      {
        v19 = 283LL;
        goto LABEL_25;
      }
    }
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v30, 0);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)v27, v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  return 0LL;
}
