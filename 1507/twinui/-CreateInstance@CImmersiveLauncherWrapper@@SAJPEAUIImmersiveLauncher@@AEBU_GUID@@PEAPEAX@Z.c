/*
 * XREFs of ?CreateInstance@CImmersiveLauncherWrapper@@SAJPEAUIImmersiveLauncher@@AEBU_GUID@@PEAPEAX@Z @ 0x180127FA0
 * Callers:
 *     ?PublishServices@CImmersiveLauncher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180111B60 (-PublishServices@CImmersiveLauncher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CImmersiveLauncherWrapper@@QEAA@XZ @ 0x180128384 (--0CImmersiveLauncherWrapper@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveShellHookNotification@@UIImmersiveLayoutChanges@@UIServiceProvider@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIActiveZBandNotificationForMonitor@@UIImmersiveLauncherAppsAccentController@@UIImmersiveLauncherWrapper@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801285C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WRL_ea_1801285C0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveShellHookNotification@@UIImmersiveLayoutChanges@@UIServiceProvider@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIActiveZBandNotificationForMonitor@@UIImmersiveLauncherAppsAccentController@@UIImmersiveLauncherWrapper@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128660 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_180128660.c)
 *     ??$CreateInstance@UIImmersiveLauncher@@@CAgileObjectContainer@@SAJPEAUIImmersiveLauncher@@PEAPEAV0@@Z @ 0x180128754 (--$CreateInstance@UIImmersiveLauncher@@@CAgileObjectContainer@@SAJPEAUIImmersiveLauncher@@PEAPEA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  CImmersiveLauncherWrapper *v4; // rbx
  CImmersiveLauncherWrapper *v6; // rax
  CImmersiveLauncherWrapper *v7; // rax
  CAgileObjectContainer *v8; // rcx
  int v9; // edi
  __int64 (__fastcall *v10)(CImmersiveLauncherWrapper *, GUID *, void **); // rdi
  int Interface; // eax
  __int64 (__fastcall *v12)(CImmersiveLauncherWrapper *); // rsi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = (CImmersiveLauncherWrapper *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CImmersiveLauncherWrapper::CImmersiveLauncherWrapper(v6), (v4 = v7) != 0LL) )
  {
    v8 = (CAgileObjectContainer *)*((_QWORD *)v7 + 13);
    if ( v8 )
    {
      *((_QWORD *)v7 + 13) = 0LL;
      CAgileObjectContainer::Release(v8);
    }
    v9 = CAgileObjectContainer::CreateInstance<IImmersiveLauncher>(a1);
    if ( v9 >= 0 )
    {
      v10 = **(__int64 (__fastcall ***)(CImmersiveLauncherWrapper *, GUID *, void **))v4;
      if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveShellHookNotification,IImmersiveLayoutChanges,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IActiveZBandNotificationForMonitor,IImmersiveLauncherAppsAccentController,IImmersiveLauncherWrapper,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveShellHookNotification,IImmersiveLayoutChanges,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IActiveZBandNotificationForMonitor,IImmersiveLauncherAppsAccentController,IImmersiveLauncherWrapper,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v4,
                      &GUID_c5baa2c1_1b1f_43a2_aafc_9a6ebe0d03ea,
                      a3);
      else
        Interface = v10(v4, &GUID_c5baa2c1_1b1f_43a2_aafc_9a6ebe0d03ea, a3);
      v9 = Interface;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
  {
    v12 = *(__int64 (__fastcall **)(CImmersiveLauncherWrapper *))(*(_QWORD *)v4 + 16LL);
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveShellHookNotification,IImmersiveLayoutChanges,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IActiveZBandNotificationForMonitor,IImmersiveLauncherAppsAccentController,IImmersiveLauncherWrapper,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveShellHookNotification,IImmersiveLayoutChanges,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IActiveZBandNotificationForMonitor,IImmersiveLauncherAppsAccentController,IImmersiveLauncherWrapper,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v12(v4);
  }
  return (unsigned int)v9;
}
