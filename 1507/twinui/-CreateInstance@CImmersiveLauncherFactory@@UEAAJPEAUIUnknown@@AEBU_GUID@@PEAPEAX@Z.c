/*
 * XREFs of ?CreateInstance@CImmersiveLauncherFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800631E4 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     XamlLauncher_CreateInstance @ 0x1800B7B60 (XamlLauncher_CreateInstance.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveShellHookNotification@@UIImmersiveLayoutChanges@@UIImmersiveMonitorNotification@@UIServiceProvider@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIActiveZBandNotificationForMonitor@@UIImmersiveShellComponent@@UIImmersiveLauncherAppsAccentController@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIScenarioAndEventListener@@UIMessageFilter@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180128860 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$I_ea_180128860.c)
 *     ??$Make@VCImmersiveLauncher@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveLauncher@@@12@XZ @ 0x180136858 (--$Make@VCImmersiveLauncher@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveLauncher@@@12@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherFactory::CreateInstance(
        CImmersiveLauncherFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  CImmersiveLauncherWrapper **v6; // rax
  CImmersiveLauncherWrapper *v7; // rbx
  CImmersiveLauncher *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  CImmersiveLauncherWrapper *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CImmersiveLauncherWrapper *v16; // [rsp+58h] [rbp+10h] BYREF
  CImmersiveLauncher *v17; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v10 = -2147221232;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x142,
      (__int64)"shell\\twinui\\launcher\\frame\\launcher.h",
      (const char *)0x80040110LL);
    return v10;
  }
  v16 = 0LL;
  if ( IsXamlStartMenuEnabled() )
  {
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v16);
    v9 = XamlLauncher_CreateInstance(&v16);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 327LL;
LABEL_17:
      v13 = (unsigned int)v9;
      goto LABEL_18;
    }
    v7 = v16;
  }
  else
  {
    v6 = (CImmersiveLauncherWrapper **)Microsoft::WRL::Details::Make<CImmersiveLauncher>(&v17);
    v7 = *v6;
    if ( *v6 )
      v7 = (CImmersiveLauncherWrapper *)((char *)v7 + 16);
    *v6 = 0LL;
    v14 = 0LL;
    v16 = v7;
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v14);
    v8 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveShellHookNotification,IImmersiveLayoutChanges,IImmersiveMonitorNotification,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IActiveZBandNotificationForMonitor,IImmersiveShellComponent,IImmersiveLauncherAppsAccentController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IScenarioAndEventListener,IMessageFilter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
    }
    if ( !v7 )
    {
      v10 = -2147024882;
      v12 = 332LL;
      v13 = 2147942414LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\launcher\\frame\\launcher.h",
        (const char *)v13);
      goto LABEL_9;
    }
  }
  v9 = (**(__int64 (__fastcall ***)(CImmersiveLauncherWrapper *, const struct _GUID *, void **))v7)(v7, a3, a4);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 335LL;
    goto LABEL_17;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v16);
  return v10;
}
