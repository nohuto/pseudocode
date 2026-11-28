/*
 * XREFs of ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C
 * Callers:
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180023FA0 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x1800281B0 (-PreUninitialize@CCachedSTAObject@@UEAAJK@Z.c)
 *     s_RunThread @ 0x1800F7D50 (s_RunThread.c)
 *     ??_GCThreadRefHost@@UEAAPEAXI@Z @ 0x18012B9D0 (--_GCThreadRefHost@@UEAAPEAXI@Z.c)
 *     ??1CRefThread@@MEAA@XZ @ 0x18012BC1C (--1CRefThread@@MEAA@XZ.c)
 *     ?s_ExecuteUriScheme@?A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C6EB4 (-s_ExecuteUriScheme@-A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@Appli.c)
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--operator().c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x180237DBC (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x180287310 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     _lambda_231063ab5936c781c9ed0fda0eaef498_::operator() @ 0x18030DD0C (_lambda_231063ab5936c781c9ed0fda0eaef498_--operator().c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1804212F8 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     IUnknown_GetParentWindow @ 0x180515E48 (IUnknown_GetParentWindow.c)
 *     ClearAutoListInit @ 0x1805172E0 (ClearAutoListInit.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805A361C (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIShouldSwitchToDesktop@@U?$InterfaceList@UILayoutPreferencesOnAppLaunch@@U?$InterfaceList@UIExecuteCommandHost@@U?$InterfaceList@UILocalCopyDownloadSettings@@U?$InterfaceList@UIWakeOnRPCCalls@@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006460 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProvi.c)
 *     ?Release@CDuiRefThread@@UEAAKXZ @ 0x180062410 (-Release@CDuiRefThread@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall SafeRelease<IUnknown>(CDuiRefThread **a1, volatile int *a2)
{
  CDuiRefThread *v2; // rbx
  __int64 (__fastcall *v3)(CWRLObjectWithGITSite *, volatile int *); // rdi
  unsigned int result; // eax

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall **)(CWRLObjectWithGITSite *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CDuiRefThread::Release )
    {
      return CDuiRefThread::Release(v2);
    }
    else if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    }
    else
    {
      return ((__int64 (__fastcall *)(CDuiRefThread *))v3)(v2);
    }
  }
  return result;
}
