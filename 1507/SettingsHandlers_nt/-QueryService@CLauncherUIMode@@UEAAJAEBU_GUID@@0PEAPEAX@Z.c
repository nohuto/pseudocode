/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18003E130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18003EA90 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 v8; // rax
  unsigned __int32 Service; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  IUnknown **GITSitePtr; // rax
  __int64 v19; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v6 && (*((_BYTE *)this + 88) & 1) != 0 )
    return (unsigned __int32)-2147467263;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( v8 || (*((_BYTE *)this + 88) & 2) == 0 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_UntrustedSourceForLaunch.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_UntrustedSourceForLaunch.Revision )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_UntrustedSourceForLaunch.SubAuthority;
    if ( !v10 && (*((_BYTE *)this + 88) & 0x10) != 0 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILocalCopyDownloadSettings.Data1 )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILocalCopyDownloadSettings.Data4;
    if ( !v11 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShouldSwitchToDesktop.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShouldSwitchToDesktop.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShouldSwitchToDesktop.Data4;
    if ( !v12 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExecuteCommandHost.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandHost.Data1 )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExecuteCommandHost.Data4;
    if ( !v13 && *((_DWORD *)this + 23) != -1 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LayoutPreferencesOnAppLaunch.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LayoutPreferencesOnAppLaunch.Revision )
      v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LayoutPreferencesOnAppLaunch.SubAuthority;
    if ( !v14 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWakeOnRPCCalls.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWakeOnRPCCalls.Data1 )
      v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWakeOnRPCCalls.Data4;
    if ( !v15 )
      return (**((unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))this - 4))(
               (char *)this - 32,
               a3,
               a4);
    v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchTargetMonitor.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchTargetMonitor.Revision )
      v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchTargetMonitor.SubAuthority;
    if ( v16 || (*((_BYTE *)this + 88) & 0x20) == 0 )
    {
      GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr((char *)this - 32, &v19);
      Service = IUnknown_QueryService(*GITSitePtr, a2, a3, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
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
    return (unsigned __int32)-2147467263;
  }
  return Service;
}
