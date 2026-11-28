/*
 * XREFs of ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180266C04
 * Callers:
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800669A0 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?HandleSwitchToView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180267100 (-HandleSwitchToView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShowFullScreenView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180267160 (-ShowFullScreenView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006655C (-CreateTitlebarConfiguration@FullScreenPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicatio.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180066804 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180078798 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800787E4 (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800797A8 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079800 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180079FFC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18007B2CC (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AE_ea_18007B2CC.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180242660 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall FullScreenPositioner::FullScreenViewGetsFocus(
        FullScreenPositioner *this,
        struct IApplicationView *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  ApplicationViewOperation *v6; // r14
  volatile int *v7; // rdx
  int v8; // eax
  int v9; // eax
  struct IImmersiveMonitor *v10; // r8
  CMultitaskingViewElementBase *v11; // rcx
  ApplicationViewOperation *v12; // rsi
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  volatile int *v16; // rdx
  volatile int *v17; // rdx
  int v18; // eax
  struct IApplicationViewTitlebarConfiguration *v20; // [rsp+20h] [rbp-40h] BYREF
  void *v21; // [rsp+28h] [rbp-38h] BYREF
  ApplicationViewOperation *v22; // [rsp+30h] [rbp-30h] BYREF
  ApplicationViewOperation *v23[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v24; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v23[1] = (ApplicationViewOperation *)-2LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 18) + 72LL))(*((_QWORD *)this + 18), &v24);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2BB,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(v23);
  v6 = v23[0];
  if ( !v23[0] )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2BE,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_24;
  }
  v21 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
         (CCommonApplicationViewPosition **)&v21,
         &v24);
  v5 = v8;
  if ( v8 >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v20);
    FullScreenPositioner::CreateTitlebarConfiguration(this, a2, &v20);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (ApplicationViewTitlebarConfiguration **)v6 + 16,
      v20);
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(
      (CCommonApplicationViewPosition **)v6 + 5,
      (CCommonApplicationViewPosition *)v21);
    *((_DWORD *)v6 + 20) = 1;
    v9 = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a2 + 296LL))(
           a2,
           v6);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2CA,
        (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v9);
LABEL_22:
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v20);
      goto LABEL_23;
    }
    if ( ApplicationViewHelpers::IsViewOnMonitor(a2, *((struct IApplicationView **)this + 18), v10) )
    {
      v11 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 19);
      if ( v11 )
      {
        if ( !(unsigned int)SHIsSameObject(v11, a2) )
        {
          Microsoft::WRL::Details::Make<ApplicationViewOperation>(&v22);
          v12 = v22;
          if ( !v22 )
          {
            v5 = -2147024882;
            v13 = 2147942414LL;
            v14 = 721LL;
            goto LABEL_16;
          }
          *((_DWORD *)v22 + 20) = 2;
          v15 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewOperation *))(**((_QWORD **)this + 19) + 296LL))(
                  *((_QWORD *)this + 19),
                  v12);
          v5 = v15;
          if ( v15 < 0 )
          {
            v13 = (unsigned int)v15;
            v14 = 723LL;
LABEL_16:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v14,
              (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
              (const char *)v13);
            if ( v12 )
            {
              v22 = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v12,
                v17);
            }
            goto LABEL_22;
          }
          v22 = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v12,
            v16);
        }
      }
    }
    v18 = FullScreenPositioner::SetVisibleView(this, a2);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D6,
        (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v18);
    v5 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2C1,
    (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)v8);
LABEL_23:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((CCommonApplicationViewPosition **)&v21);
LABEL_24:
  if ( v6 )
  {
    v23[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v6,
      v7);
  }
  return v5;
}
