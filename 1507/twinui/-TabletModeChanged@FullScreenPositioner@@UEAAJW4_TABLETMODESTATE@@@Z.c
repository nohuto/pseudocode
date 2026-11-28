/*
 * XREFs of ?TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1802671A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006655C (-CreateTitlebarConfiguration@FullScreenPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicatio.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180078798 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800787E4 (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800797A8 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079800 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullScreenPositioner::TabletModeChanged(__int64 a1, int a2)
{
  ApplicationViewTitlebarConfiguration **v3; // rsi
  int v5; // eax
  volatile int *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationViewTitlebarConfiguration *v8; // [rsp+40h] [rbp+8h] BYREF
  ApplicationViewOperation *v9; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 84) )
  {
    *(_BYTE *)(a1 + 144) = a2 == 1;
    if ( *(_QWORD *)(a1 + 48) )
    {
      Microsoft::WRL::Details::Make<ApplicationViewOperation>(&v9);
      v3 = (ApplicationViewTitlebarConfiguration **)v9;
      if ( !v9 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1ED,
          (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v8);
      FullScreenPositioner::CreateTitlebarConfiguration(
        (FullScreenPositioner *)(a1 - 104),
        *(struct IApplicationView **)(a1 + 48),
        &v8);
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(v3 + 16, v8);
      v5 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewTitlebarConfiguration **))(**(_QWORD **)(a1 + 48) + 296LL))(
             *(_QWORD *)(a1 + 48),
             v3);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1F3,
          (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
          (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v8);
      v9 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (ApplicationViewOperation *)v3,
        v6);
    }
  }
  return 0LL;
}
