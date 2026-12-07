/*
 * XREFs of ?HandleGamingPostureHotkey@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnMessage@GamingOverlayExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??0?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57804088@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     wil::details::RunWhenCompleteAction_IUnknown_Windows::Foundation::IAsyncAction____lambda_670c3bfbe2527c19a6d3da5bf7d2d729___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GamingOverlayExperienceManager::HandleGamingPostureHotkey(GamingOverlayExperienceManager *this)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v2)(__int64, SID *, GUID *, _QWORD **); // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  _QWORD *v7; // rbx
  bool v8; // zf
  __int64 v9; // rax
  __int64 (__fastcall *v10)(_QWORD *, __int64, _QWORD, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(_QWORD *, __int64, _QWORD, __int64 *); // rdi
  char v14; // si
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(_QWORD *, __int64, _QWORD, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(_QWORD *, __int64, _QWORD, __int64 *); // rdi
  int v21; // ebx
  volatile signed __int32 *v23[42]; // [rsp+30h] [rbp-D0h] BYREF
  char v24; // [rsp+180h] [rbp+80h]
  __int64 v25; // [rsp+190h] [rbp+90h] BYREF
  _QWORD *v26; // [rsp+198h] [rbp+98h] BYREF
  volatile signed __int32 *v27[42]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v26 = 0LL;
  v1 = *((_QWORD *)this + 56);
  v2 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, _QWORD **))(*(_QWORD *)v1 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v26);
  v3 = v2(v1, &SID_GamingPostureController, &GUID_21c3337a_afaf_5470_aa95_90fc8d496d8c, &v26);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v25 = 0LL;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_57804088>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57804088>::GetImpl'::`2'::impl) )
    {
      v6 = IsGamingFullScreenExperienceActive(v5);
      v7 = v26;
      v8 = v6 == 0;
      v9 = *v26;
      if ( v8 )
      {
        v10 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *))(v9 + 48);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v11 = v10(v7, 1LL, 0LL, &v25);
        v4 = v11;
        if ( v11 < 0 )
        {
          v12 = 4758LL;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v11);
LABEL_14:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          goto LABEL_21;
        }
      }
      else
      {
        v13 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *))(v9 + 56);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v11 = v13(v7, 1LL, 0LL, &v25);
        v4 = v11;
        if ( v11 < 0 )
        {
          v12 = 4762LL;
          goto LABEL_7;
        }
      }
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v4 = 0;
      goto LABEL_21;
    }
    v14 = (unsigned int)IsGamingFullScreenExperienceActive(v5) == 0;
    memset_0(v27, 0, sizeof(v27));
    wil::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
    v27[0] = (volatile signed __int32 *)&GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::`vftable';
    GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::StartActivity(
      (GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity *)v27,
      v14);
    v15 = v26;
    v16 = *v26;
    if ( v14 )
    {
      v17 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *))(v16 + 48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v18 = v17(v15, 1LL, 0LL, &v25);
      v4 = v18;
      if ( v18 < 0 )
      {
        v19 = 4708LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)(unsigned int)v18);
        GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::~HotkeyEntryPointActivity(v27);
        goto LABEL_14;
      }
    }
    else
    {
      v20 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *))(v16 + 56);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v18 = v20(v15, 1LL, 0LL, &v25);
      v4 = v18;
      if ( v18 < 0 )
      {
        v19 = 4712LL;
        goto LABEL_13;
      }
    }
    wil::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v23,
      (__int64)v27);
    v23[0] = (volatile signed __int32 *)&GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::`vftable';
    v24 = v14;
    v21 = wil::details::RunWhenCompleteAction_IUnknown_Windows::Foundation::IAsyncAction____lambda_670c3bfbe2527c19a6d3da5bf7d2d729___(
            v25,
            (__int64)v23);
    GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::~HotkeyEntryPointActivity(v23);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4750LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v21);
    }
    wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)v27);
    GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::~HotkeyEntryPointActivity(v27);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4698LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)(unsigned int)v3);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v26);
  return v4;
}
