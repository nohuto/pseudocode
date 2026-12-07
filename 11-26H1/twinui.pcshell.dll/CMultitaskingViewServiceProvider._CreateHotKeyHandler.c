/*
 * XREFs of ?_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CMultitaskingViewServiceProvider@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninterceptableAltTab@@@details@wil@@QEAA_NXZ
 *     ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@PEAUIPrivilegedHotkeyOperations@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CMultitaskingViewServiceProvider::_CreateHotKeyHandler(CMultitaskingViewServiceProvider *this)
{
  HRESULT Service; // eax
  unsigned __int32 v3; // ebx
  HRESULT v4; // eax
  HRESULT Instance; // eax
  __int64 v6; // rdx
  const struct _GUID *v8; // [rsp+28h] [rbp-38h]
  struct IImmersiveMonitorManager *v9; // [rsp+40h] [rbp-20h] BYREF
  struct IPrivilegedHotkeyOperations *v10; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 2),
              &IID_IImmersiveWindowMessageService,
              &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
              ppvOut);
  v3 = Service;
  if ( Service >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v4 = IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&v9);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        472LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v4);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      goto LABEL_13;
    }
    v10 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninterceptableAltTab>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninterceptableAltTab>::GetImpl'::`2'::impl)
      && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10),
          Instance = IUnknown_QueryService(
                       *((IUnknown **)this + 2),
                       &GUID_a993a76e_0909_48bb_b0e9_4d8236263896,
                       &GUID_a993a76e_0909_48bb_b0e9_4d8236263896,
                       (void **)&v10),
          v3 = Instance,
          Instance < 0) )
    {
      v6 = 477LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
      Instance = CMultitaskingViewHotKeyHandler_CreateInstance(
                   (struct IImmersiveWindowMessageService *)ppvOut[0],
                   v9,
                   (struct IMultitaskingViewTaskScheduler *)(((unsigned __int64)this + 96) & -(__int64)(this != 0LL)),
                   *((struct IApplicationViewCollection **)this + 28),
                   v10,
                   v8,
                   (void **)this + 21);
      v3 = Instance;
      if ( Instance >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        goto LABEL_12;
      }
      v6 = 485LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    469LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
    (const char *)(unsigned int)Service);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return v3;
}
