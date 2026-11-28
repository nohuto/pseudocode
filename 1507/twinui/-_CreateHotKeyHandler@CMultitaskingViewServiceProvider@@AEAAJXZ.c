/*
 * XREFs of ?_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x1800CC310
 * Callers:
 *     ?PerformDelayedInitialization@CMultitaskingViewServiceProvider@@UEAAJXZ @ 0x1800CCCB0 (-PerformDelayedInitialization@CMultitaskingViewServiceProvider@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D0A98 (-InternalRelease@-$ComPtr@UIMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D0AE4 (-CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImme.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::_CreateHotKeyHandler(CMultitaskingViewServiceProvider *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  HRESULT Service; // eax
  HRESULT Instance; // eax
  __int64 v7; // rdx
  const struct _GUID *v8; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IApplicationTargetingTracker *v10; // [rsp+60h] [rbp+20h] BYREF
  struct IImmersiveMonitorManager *v11; // [rsp+68h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x139,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_7;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 1),
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&v11);
  v3 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x13C,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)Service);
    goto LABEL_6;
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  Instance = IUnknown_QueryService(
               *((IUnknown **)this + 1),
               (const GUID *const)&SID_ApplicationTargetingTracker,
               &GUID_b8e97d25_4032_4a8e_9521_528efa5f4459,
               (void **)&v10);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v7 = 319LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewHotKeyHandler>::InternalRelease((char *)this + 144);
  Instance = CMultitaskingViewHotKeyHandler_CreateInstance(
               (struct IImmersiveWindowMessageService *)ppvOut,
               v11,
               v10,
               (CMultitaskingViewServiceProvider *)((char *)this + 72),
               *((struct IApplicationViewCollection **)this + 23),
               v8,
               (void **)this + 18);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v7 = 326LL;
    goto LABEL_12;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
