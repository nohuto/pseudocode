/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800C16B4 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  IUnknown **GITSitePtr; // rax
  unsigned int Service; // ebx
  void *v19; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v6 && (*((_BYTE *)this + 88) & 1) != 0 )
    return (unsigned int)-2147467263;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( v8 || (*((_BYTE *)this + 88) & 2) == 0 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_UntrustedSourceForLaunch.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_UntrustedSourceForLaunch.Revision )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_UntrustedSourceForLaunch.SubAuthority;
    if ( !v9 && (*((_BYTE *)this + 88) & 0x10) != 0 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILocalCopyDownloadSettings.Data4;
    if ( !v10 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShouldSwitchToDesktop.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShouldSwitchToDesktop.Data1 )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShouldSwitchToDesktop.Data4;
    if ( !v11 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExecuteCommandHost.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandHost.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExecuteCommandHost.Data4;
    if ( !v12 && *((_DWORD *)this + 23) != -1 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LayoutPreferencesOnAppLaunch.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LayoutPreferencesOnAppLaunch.Revision )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LayoutPreferencesOnAppLaunch.SubAuthority;
    if ( !v13 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWakeOnRPCCalls.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWakeOnRPCCalls.Data1 )
      v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWakeOnRPCCalls.Data4;
    if ( !v14 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchTargetMonitor.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchTargetMonitor.Revision )
      v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchTargetMonitor.SubAuthority;
    if ( v15 || (*((_BYTE *)this + 88) & 0x20) == 0 )
    {
      GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr((CLauncherUIMode *)((char *)this - 32), &v19);
      Service = IUnknown_QueryService(*GITSitePtr, a2, a3, a4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
    }
    else
    {
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return Service;
}
