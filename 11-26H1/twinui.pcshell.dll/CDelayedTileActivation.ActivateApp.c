/*
 * XREFs of ?ActivateApp@CDelayedTileActivation@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VDelayedTileActivationCallSite@@PEAUIPropertySet@Collections@Foundation@Windows@@AEAPEAUHWND__@@AEAW4IAM_DESKTOP_SWITCH_OPTION@@AEAV?$optional@_N@std@@AEAV?$optional@H@9@AEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDelayedTileActivationCallSite@@@12@$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@AEAPEAUHWND__@@AEAW4IAM_DESKTOP_SWITCH_OPTION@@AEAV?$optional@_N@std@@AEAV?$optional@H@std@@AEA_N@Z
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPropertySetEmpty@ViewSizePreferenceHelpers@@YA_NPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCopyToViewValueSetBase@@UIOleWindow@@UIShouldSwitchToDesktop@@UIAppActivationUIInfo@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewValueSet@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelayedTileActivation::ActivateApp(
        CDelayedTileActivation *this,
        struct IImmersiveMonitor *a2,
        struct ISplashScreen *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int Instance; // eax
  struct Windows::Foundation::Collections::IPropertySet *v8; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rbx
  HRESULT v13; // eax
  volatile int *v14; // rdx
  HRESULT v15; // esi
  volatile int *v16; // rdx
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64); // [rsp+48h] [rbp-18h] BYREF
  IUnknown *v20; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v22; // [rsp+88h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+38h] BYREF

  v18 = 0LL;
  if ( !a2
    || (v5 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v18),
        v6 = v5,
        v5 >= 0) )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                 (LPVOID *)&punk);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v10 = 184LL;
LABEL_11:
      v11 = (unsigned int)Instance;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\apppositioner\\lib\\delayedappactivation.cpp",
        (const char *)v11);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      return v6;
    }
    if ( *((_QWORD *)this + 17)
      || !ViewSizePreferenceHelpers::IsPropertySetEmpty(
            *((__int64 (__fastcall ****)(ViewSizePreferenceHelpers *, GUID *, __int64 *))this + 16),
            v8)
      || *((_BYTE *)this + 149) )
    {
      Instance = ViewSizePreferenceHelpers::SetViewValueSet(
                   (__int64 (__fastcall ***)(ViewSizePreferenceHelpers *, GUID *, __int64 *))punk,
                   *((struct IUnknown **)this + 16),
                   v9);
      v6 = Instance;
      if ( Instance < 0 )
      {
        v10 = 189LL;
        goto LABEL_11;
      }
      v19 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*((_QWORD *)this + 16);
      Microsoft::WRL::Details::Make<DelayedTileActivationCallSite,Windows::Foundation::Collections::IPropertySet *,HWND__ * &,enum IAM_DESKTOP_SWITCH_OPTION &,std::optional<bool> &,std::optional<int> &,bool &>(
        (__int64 *)&v20,
        &v19,
        (__int64 *)this + 17,
        (int *)this + 36,
        (__int16 *)this + 74,
        (__int64 *)this + 19,
        (char *)this + 160);
      v12 = (__int64)v20;
      if ( !v20 )
      {
        v6 = -2147024882;
        v11 = 2147942414LL;
        v10 = 193LL;
        goto LABEL_12;
      }
      v13 = IUnknown_SetSite(punk, v20 + 1);
      v15 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          194LL,
          (__int64)"pcshell\\twinui\\apppositioner\\lib\\delayedappactivation.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CopyToViewValueSetBase,IOleWindow,IShouldSwitchToDesktop,IAppActivationUIInfo>::Release(
          v12,
          v16);
        v6 = v15;
        goto LABEL_21;
      }
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CopyToViewValueSetBase,IOleWindow,IShouldSwitchToDesktop,IAppActivationUIInfo>::Release(
        v12,
        v14);
    }
    v22 = 0;
    Instance = ActivateApplicationForLaunchWithManager(
                 punk,
                 *((unsigned __int16 **)this + 7),
                 *((const WCHAR **)this + 10),
                 *((char **)this + 13),
                 *((_DWORD *)this + 12),
                 a3,
                 v18,
                 (CImmersiveWindowFactory *)&v22);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      v6 = 0;
      goto LABEL_21;
    }
    v10 = 199LL;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    180LL,
    (__int64)"pcshell\\twinui\\apppositioner\\lib\\delayedappactivation.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
