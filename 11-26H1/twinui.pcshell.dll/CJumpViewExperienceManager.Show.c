/*
 * XREFs of ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIJumpViewParams@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpViewParams@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??0?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ
 *     ??4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?BeginJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ
 *     ?BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA?AVShowJumpViewActivity@JumpViewProvider@@PEAUIJumpViewParams@JumpView@Shell@Internal@Windows@@@Z
 *     ?CancelJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ
 *     ?FireCancelledEvent@CJumpViewExperienceManager@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?JumpViewCancelledByAnotherInvoke@ShowJumpViewActivity@JumpViewProvider@@QEAAXXZ
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?Split@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ
 *     ?StartMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 *     ?Stop@?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CJumpViewExperienceManager::Show(Microsoft::WRL::Wrappers::Details **this, HSTRING a2, HSTRING a3)
{
  Microsoft::WRL::Wrappers::Details **v4; // rdi
  CSingleViewShellExperience *v5; // rsi
  Microsoft::WRL::Wrappers::Details **v6; // r13
  int v7; // eax
  Microsoft::WRL::Wrappers::Details **v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // eax
  __int64 v13; // rdx
  char v14; // r14
  int v15; // ecx
  struct wil::details::IFailureCallback *v16; // rax
  _QWORD *v17; // rax
  int v18; // eax
  int v19; // eax
  HSTRING_HEADER *v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r8
  int v22; // eax
  __int64 v23; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v24; // rbx
  HSTRING_HEADER *v25; // rax
  struct Windows::Foundation::Collections::IPropertySet *v26; // r9
  int v27; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v28; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v29; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v35[42]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v36[42]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v4 = this;
  v29 = a2;
  v5 = (CSingleViewShellExperience *)(this + 19);
  if ( *((_DWORD *)this + 48) != 2 )
  {
    v6 = this + 69;
    if ( *(_DWORD *)this[103] == 1 )
    {
      v7 = Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(this[46], a2, a3);
      this = v4;
      if ( v7 )
      {
        CJumpViewExperienceManager::FireCancelledEvent((CJumpViewExperienceManager *)v4);
        JumpViewProvider::ShowJumpViewActivity::TransferToCurrentThread(
          (__int64)v6,
          (struct wil::details::IFailureCallback *)v36);
        JumpViewProvider::ShowJumpViewActivity::JumpViewCancelledByAnotherInvoke((JumpViewProvider::ShowJumpViewActivity *)v36);
        CJumpViewExperienceManager::CancelJumpViewTelemetryTimeout((CJumpViewExperienceManager *)v4);
        wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v36);
        JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v36);
        this = v4;
      }
    }
    v8 = this + 46;
    v9 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 46, &v29);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        419LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    v30 = 0LL;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.JumpView.JumpViewParams",
      0x2Fu,
      0x2Eu);
    v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::IJumpViewParams>>(
            v34,
            &v30);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 422LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      return v10;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Wrappers::Details *))(*(_QWORD *)v30 + 56LL))(v30, *v8);
    v10 = v12;
    v14 = 0;
    if ( v12 < 0 )
    {
      v13 = 423LL;
      goto LABEL_12;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 272LL))(v30, (__int64)v4 + 508);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 424LL;
      goto LABEL_12;
    }
    v31 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 304LL))(v30, &v31);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 427LL;
      goto LABEL_12;
    }
    v15 = 6;
    if ( v31 > 0 )
    {
      v15 = v31;
    }
    *((_DWORD *)v4 + 128) = v15;
    LOBYTE(v27) = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 320LL))(v30, &v27);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = 438LL;
      goto LABEL_12;
    }
    *((_BYTE *)v4 + 529) = (_BYTE)v27 != 0;
    wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v35);
    v35[0] = (volatile signed __int32 *)&JumpViewProvider::ShowJumpViewActivity::`vftable';
    if ( *(_DWORD *)v4[103] != 1 )
    {
      v16 = CJumpViewExperienceManager::BeginTelemetryActivity(
              (__int64)v4,
              (struct wil::details::IFailureCallback *)v36,
              v30);
      JumpViewProvider::ShowJumpViewActivity::operator=((__int64)v35, (__int64)v16);
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v36);
      v17 = JumpViewProvider::ShowJumpViewActivity::Split((__int64)v35, v36);
      JumpViewProvider::ShowJumpViewActivity::operator=((__int64)v6, (__int64)v17);
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v36);
      v14 = 1;
    }
    CJumpViewExperienceManager::BeginJumpViewTelemetryTimeout((CJumpViewExperienceManager *)v4);
    v18 = CJumpViewExperienceManager::EnsureActivationArgs((HSTRING *)v4);
    v10 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        453LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_45:
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v35);
      goto LABEL_46;
    }
    v28 = 0LL;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v19 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v34,
            (__int64 *)&v28);
    v10 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        456LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_45;
    }
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
      v28);
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&JumpViewExperienceEvents::Param_LaunchArgumentString);
    v22 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
            (HSTRING)v20[1].Reserved.Reserved1,
            v21,
            (__int64)a2);
    v10 = v22;
    if ( v22 < 0 )
    {
      v23 = 458LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_44;
    }
    if ( *((_DWORD *)v4 + 48) )
    {
      v22 = CSingleViewShellExperience::NavigateView((__int64)v5, 3u);
      v10 = v22;
      if ( v22 < 0 )
      {
        v23 = 486LL;
        goto LABEL_43;
      }
      v24 = v28;
      v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)&JumpViewExperienceEvents::NotifyLaunchArguments);
      v22 = CSingleViewShellExperience::Reactivate(v5, (HSTRING)v25[1].Reserved.Reserved1, v24, v26);
      v10 = v22;
      if ( v22 < 0 )
      {
        v23 = 488LL;
        goto LABEL_43;
      }
      *((_BYTE *)v4 + 528) = 1;
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl) )
    {
      if ( *((_DWORD *)v4 + 127) == 5 )
      {
        v22 = CSingleViewShellExperience::Show(
                (__int64)v5,
                (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
        v10 = v22;
        if ( v22 < 0 )
        {
          v23 = 468LL;
          goto LABEL_43;
        }
        CJumpViewExperienceManager::StartMouseHoverHook((CJumpViewExperienceManager *)v4);
      }
      else
      {
        v22 = CSingleViewShellExperience::Show(
                (__int64)v5,
                *((_BYTE *)v4 + 529) == 0 ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4 : 0);
        v10 = v22;
        if ( v22 < 0 )
        {
          v23 = 474LL;
          goto LABEL_43;
        }
      }
    }
    else
    {
      v22 = CSingleViewShellExperience::Show(
              (__int64)v5,
              *((_BYTE *)v4 + 529) == 0 ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4 : 0);
      v10 = v22;
      if ( v22 < 0 )
      {
        v23 = 480LL;
        goto LABEL_43;
      }
    }
    v32 = 0;
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
      (__int64 *)v4 + 112,
      &v32);
    if ( v14 )
    {
      wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v35);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  return 0LL;
}
