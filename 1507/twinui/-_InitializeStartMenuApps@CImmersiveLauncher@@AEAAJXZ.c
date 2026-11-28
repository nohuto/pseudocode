/*
 * XREFs of ?_InitializeStartMenuApps@CImmersiveLauncher@@AEAAJXZ @ 0x18011167C
 * Callers:
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z @ 0x180027EB0 (-SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CStartMenuApps@@UEAAJXZ @ 0x18010BE60 (-Initialize@CStartMenuApps@@UEAAJXZ.c)
 *     ??0CStartMenuApps@@QEAA@XZ @ 0x18010BEB8 (--0CStartMenuApps@@QEAA@XZ.c)
 *     ?LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z @ 0x18011218C (-LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherStartMenu@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherStartMenu@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012984C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Implements@U-.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherStartMenu@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801298F0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$I_ea_1801298F0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_InitializeStartMenuApps(CImmersiveLauncher *this)
{
  CStartMenuApps **v1; // r14
  CStartMenuApps *v3; // rbx
  CStartMenuApps *v4; // rax
  CStartMenuApps *v5; // rax
  int v6; // edi
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  __int64 (__fastcall *v9)(CWRLObjectWithSite *, struct IUnknown *); // rdi
  int v10; // eax
  __int64 (__fastcall *v11)(CStartMenuApps *); // rdi
  int v12; // eax
  int v14; // [rsp+40h] [rbp+20h] BYREF
  CWRLObjectWithSite *v15; // [rsp+48h] [rbp+28h] BYREF

  v1 = (CStartMenuApps **)((char *)this + 296);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 37);
  *v1 = 0LL;
  v3 = 0LL;
  v4 = (CStartMenuApps *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CStartMenuApps::CStartMenuApps(v4), (v3 = v5) != 0LL) )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherStartMenu,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v5,
           &GUID_39dd1ce6_83bd_48d4_a51f_cf8d21ab9d0e,
           v1);
  else
    v6 = -2147024882;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherApps,IImmersiveLauncherStartMenu,IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  v14 = v6;
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &v14) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v15, v7);
    v14 = (**(__int64 (__fastcall ***)(CStartMenuApps *, GUID *, CWRLObjectWithSite **))*v1)(
            *v1,
            &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
            &v15);
    if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &v14) )
    {
      v9 = *(__int64 (__fastcall **)(CWRLObjectWithSite *, struct IUnknown *))(*(_QWORD *)v15 + 24LL);
      v10 = v9 == CWRLObjectWithSite::SetSite
          ? CWRLObjectWithSite::SetSite(v15, (struct IUnknown *)this)
          : v9(v15, (struct IUnknown *)this);
      v14 = v10;
      if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &v14) )
      {
        v11 = *(__int64 (__fastcall **)(CStartMenuApps *))(*(_QWORD *)*v1 + 24LL);
        if ( v11 == CStartMenuApps::Initialize )
          v12 = CStartMenuApps::Initialize(*v1);
        else
          v12 = v11(*v1);
        v14 = v12;
        CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &v14);
      }
    }
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v15, v8);
  }
  return (unsigned int)v14;
}
