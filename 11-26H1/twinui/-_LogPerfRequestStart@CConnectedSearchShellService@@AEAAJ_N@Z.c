/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801859A4
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x180180020 (-LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1801805B0 (-LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1800474DC (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180184DB4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180184E78 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801855C0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x18018A938 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18018D27C (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x18018D5B4 (-IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x180196118 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801991D4 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(
        CConnectedSearchShellService *this,
        char a2,
        __int64 a3)
{
  char v5; // r14
  LoggerHelpers *v6; // rcx
  RTL_SRWLOCK *v7; // rsi
  CImageDownloadTaskGroup *Ptr; // rcx
  bool IsDownloadingImages; // di
  CImageDownloadTaskGroup *v10; // rcx
  char v11; // al
  bool v12; // al
  unsigned __int16 *v13; // rcx
  CImpressionData *v14; // rdi
  const wchar_t *v15; // r8
  __int64 v16; // r8
  bool v18; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+48h] [rbp-50h]
  RTL_SRWLOCK *v22[2]; // [rsp+50h] [rbp-48h] BYREF
  RTL_SRWLOCK *v23[2]; // [rsp+60h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestStartEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  v18 = 0;
  CConnectedSearchShellService::_LogPerfPing((CUploadQueueManager **)this, 1, &v18);
  v5 = 0;
  wil::AcquireSRWLockExclusive(v23, (RTL_SRWLOCK *)this + 41);
  *((_QWORD *)this + 44) = LoggerHelpers::GetUnixTimestamp(v6);
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  if ( (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) < 0 )
    goto LABEL_11;
  v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 91);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(v22, v7 + 8);
  Ptr = (CImageDownloadTaskGroup *)v7[9].Ptr;
  if ( !Ptr || !(IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(Ptr)) )
  {
    v10 = (CImageDownloadTaskGroup *)v7[10].Ptr;
    if ( v10 )
      IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v10);
    else
      IsDownloadingImages = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v22);
  if ( IsDownloadingImages )
    v11 = 1;
  else
LABEL_11:
    v11 = 0;
  *((_BYTE *)this + 393) = v11;
  v12 = (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) >= 0
     && CTemplateDownloader::IsDownloadingTemplates(*((CTemplateDownloader **)this + 88));
  v13 = 0LL;
  *((_BYTE *)this + 394) = v12;
  v19 = 0LL;
  v14 = (CImpressionData *)*((_QWORD *)this + 42);
  v20 = 0LL;
  v21 = 0LL;
  if ( v14 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    CImpressionData::GetScope(v14, &v19);
    v13 = v19;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    v15 = (const wchar_t *)&pszDefault;
    if ( v13 )
      v15 = v13;
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Perftrack_ConnectedSearch_PageLoadAbandoned_Stop,
      v15);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Perftrack_ConnectedSearch_PageLoad_Start,
        v16,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
  }
  if ( !a2 )
  {
    v5 = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 42);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v23);
  if ( v5 && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) >= 0 )
    CImageDownloader::Cancel(*((CImageDownloader **)this + 91));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfRequestStartEventExit,
      0LL);
  return 0LL;
}
