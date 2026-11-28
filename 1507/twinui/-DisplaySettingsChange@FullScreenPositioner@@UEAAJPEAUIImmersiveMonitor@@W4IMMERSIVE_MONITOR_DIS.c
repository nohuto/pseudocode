/*
 * XREFs of ?DisplaySettingsChange@FullScreenPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800C8440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800797A8 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079800 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180079FFC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18007B2CC (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AE_ea_18007B2CC.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullScreenPositioner::DisplaySettingsChange(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  CCommonApplicationViewPosition **v6; // rsi
  volatile int *v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  volatile int *v10; // rdx
  void *v11; // [rsp+20h] [rbp-40h] BYREF
  ApplicationViewOperation *v12; // [rsp+28h] [rbp-38h] BYREF
  int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v14 = -2LL;
  if ( !*(_DWORD *)(a1 + 100)
    || !*(_QWORD *)(a1 + 72)
    || (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64), a2, &v13) < 0
    || !v13 )
  {
    return 0LL;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 64) + 72LL))(*(_QWORD *)(a1 + 64), &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation>(&v12);
    v6 = (CCommonApplicationViewPosition **)v12;
    if ( !v12 )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x174,
        (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_16;
    }
    v11 = 0LL;
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
           (CCommonApplicationViewPosition **)&v11,
           &v15);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 375LL;
LABEL_15:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((CCommonApplicationViewPosition **)&v11);
LABEL_16:
      if ( v6 )
      {
        v12 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (ApplicationViewOperation *)v6,
          v7);
      }
      return v5;
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(v6 + 5, (CCommonApplicationViewPosition *)v11);
    v8 = (*(__int64 (__fastcall **)(_QWORD, CCommonApplicationViewPosition **))(**(_QWORD **)(a1 + 72) + 296LL))(
           *(_QWORD *)(a1 + 72),
           v6);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 378LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((CCommonApplicationViewPosition **)&v11);
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (ApplicationViewOperation *)v6,
      v10);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x171,
    (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
