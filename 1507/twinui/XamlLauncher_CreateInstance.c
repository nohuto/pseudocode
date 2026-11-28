/*
 * XREFs of XamlLauncher_CreateInstance @ 0x1800B7B60
 * Callers:
 *     ?CreateInstance@CImmersiveLauncherFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0C00 (-CreateInstance@CImmersiveLauncherFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180005FD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U-$InterfaceList@U.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveLauncherTrayNotify@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIXamlLauncherStateCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180045630 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIImmersi.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VXamlLauncher@@V1@PEAVXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlLauncher@@$$QEAPEAVXamlLauncherState@@@Z @ 0x1800B3CBC (--$MakeAndInitialize@VXamlLauncher@@V1@PEAVXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?InternalRelease@?$ComPtr@VXamlLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3D64 (-InternalRelease@-$ComPtr@VXamlLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0XamlLauncherState@@QEAA@XZ @ 0x1800B7184 (--0XamlLauncherState@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall XamlLauncher_CreateInstance(_QWORD *a1)
{
  __int64 v2; // rdi
  XamlLauncherState *v3; // rax
  XamlLauncherState *v4; // rax
  int v5; // eax
  int CanCastTo; // ebp
  _DWORD *v7; // r9
  const GUID *v8; // rdx
  const GUID *v9; // r9
  const GUID *v10; // rdx
  __int64 v11; // r8
  volatile int *v12; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  XamlLauncher *v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  XamlLauncher *v18; // [rsp+40h] [rbp+8h] BYREF
  XamlLauncherState *v19; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (XamlLauncherState *)operator new(0x3C8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = XamlLauncherState::XamlLauncherState(v3);
    v2 = (__int64)v4;
    if ( v4 )
    {
      v18 = 0LL;
      v19 = v4;
      Microsoft::WRL::ComPtr<XamlLauncher>::InternalRelease((volatile int **)&v18);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<XamlLauncher,XamlLauncher,XamlLauncherState *>(
             &v18,
             (__int64 *)&v19);
      CanCastTo = v5;
      if ( v5 < 0 )
      {
        v14 = (unsigned int)v5;
        v15 = 69LL;
      }
      else
      {
        *a1 = 0LL;
        if ( InlineIsEqualGUID(&GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          v16 = v18;
          *a1 = v18;
          (*(void (__fastcall **)(XamlLauncher *))(*(_QWORD *)v16 + 8LL))(v16);
          CanCastTo = 0;
          goto LABEL_10;
        }
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      (__int64)v18,
                      v7,
                      a1);
        if ( CanCastTo >= 0
          || (!InlineIsEqualGUID(v9, v8)
            ? (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherTrayNotify,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IXamlLauncherStateCallback,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                             v11 + 8,
                             v10,
                             a1))
            : (*a1 = v11, CanCastTo = 0),
              CanCastTo >= 0) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
LABEL_10:
          Microsoft::WRL::ComPtr<XamlLauncher>::InternalRelease((volatile int **)&v18);
          goto LABEL_11;
        }
        v14 = (unsigned int)CanCastTo;
        v15 = 70LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
        (const char *)v14);
      goto LABEL_10;
    }
  }
  CanCastTo = -2147024882;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x43,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)0x8007000ELL);
LABEL_11:
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v2,
      v12);
  return (unsigned int)CanCastTo;
}
