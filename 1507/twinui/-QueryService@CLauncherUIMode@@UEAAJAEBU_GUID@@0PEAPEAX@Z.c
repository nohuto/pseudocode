/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180006B90
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIShouldSwitchToDesktop@@U?$InterfaceList@UILayoutPreferencesOnAppLaunch@@U?$InterfaceList@UIExecuteCommandHost@@U?$InterfaceList@UILocalCopyDownloadSettings@@U?$InterfaceList@UIWakeOnRPCCalls@@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180006500 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800065C0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_1800065C0.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036D20 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int (*v16)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // r14
  volatile int *v17; // rdx
  unsigned __int32 Service; // ebx
  IUnknown *v19; // rdi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rsi
  __int64 (__fastcall *v22)(__int64, const GUID *, void **); // rdi
  IUnknown *punk; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v7 && (*((_BYTE *)this + 88) & 1) != 0 )
    return (unsigned __int32)-2147467263;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v8 && (*((_BYTE *)this + 88) & 2) != 0 )
    return (unsigned __int32)-2147467263;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_UntrustedSourceForLaunch.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_UntrustedSourceForLaunch.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_UntrustedSourceForLaunch.SubAuthority;
  if ( !v9 && (*((_BYTE *)this + 88) & 0x10) != 0 )
    return (unsigned __int32)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                               (char *)this - 32,
                               a3,
                               a4);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILocalCopyDownloadSettings.Data4;
  if ( !v10 )
    goto LABEL_34;
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShouldSwitchToDesktop.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShouldSwitchToDesktop.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShouldSwitchToDesktop.Data4;
  if ( !v11 )
    return (unsigned __int32)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                               (char *)this - 32,
                               a3,
                               a4);
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExecuteCommandHost.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandHost.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExecuteCommandHost.Data4;
  if ( !v12 && *((_DWORD *)this + 23) != -1 )
    return (unsigned __int32)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                               (char *)this - 32,
                               a3,
                               a4);
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LayoutPreferencesOnAppLaunch.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LayoutPreferencesOnAppLaunch.Revision )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LayoutPreferencesOnAppLaunch.SubAuthority;
  if ( !v13 )
  {
LABEL_34:
    v22 = (__int64 (__fastcall *)(__int64, const GUID *, void **))**((_QWORD **)this - 4);
    if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      return (unsigned __int32)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                                 (__int64)this - 32,
                                 a3,
                                 a4);
    else
      return (unsigned __int32)v22((__int64)this - 32, a3, a4);
  }
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWakeOnRPCCalls.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWakeOnRPCCalls.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWakeOnRPCCalls.Data4;
  if ( !v14 )
    return (unsigned __int32)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                               (char *)this - 32,
                               a3,
                               a4);
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchTargetMonitor.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchTargetMonitor.Revision )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchTargetMonitor.SubAuthority;
  if ( !v15 && (*((_BYTE *)this + 88) & 0x20) != 0 )
    return (unsigned __int32)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
                               (char *)this - 32,
                               a3,
                               a4);
  punk = 0LL;
  v16 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*((_QWORD *)this - 4) + 32LL);
  if ( v16 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(
      (CLauncherUIMode *)((char *)this - 32),
      &GUID_00000000_0000_0000_c000_000000000046,
      (void **)&punk);
  else
    ((void (__fastcall *)(char *, GUID *, IUnknown **))v16)(
      (char *)this - 32,
      &GUID_00000000_0000_0000_c000_000000000046,
      &punk);
  Service = IUnknown_QueryService(punk, a2, a3, a4);
  v19 = punk;
  if ( punk )
  {
    punk = 0LL;
    Release = v19->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (CSourceViewSizePreference *)v19,
        v17);
    else
      ((void (__fastcall *)(IUnknown *))Release)(v19);
  }
  return Service;
}
