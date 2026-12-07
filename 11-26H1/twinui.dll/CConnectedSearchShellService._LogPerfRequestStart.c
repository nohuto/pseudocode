/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Cancel@CImageDownloader@@QEAAXXZ
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(
        CConnectedSearchShellService *this,
        char a2,
        __int64 a3)
{
  char v5; // r14
  LoggerHelpers *v6; // rcx
  RTL_SRWLOCK *v7; // rsi
  RTL_SRWLOCK *Ptr; // rcx
  bool IsDownloadingImages; // di
  RTL_SRWLOCK *v10; // rcx
  char v11; // al
  bool v12; // al
  unsigned __int16 *v13; // rcx
  RTL_SRWLOCK *v14; // rdi
  const wchar_t *v15; // r8
  __int64 v16; // r8
  bool v18; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+48h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+50h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+60h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestStartEventEnter,
      a3,
      1u,
      &v23);
  }
  v18 = 0;
  CConnectedSearchShellService::_LogPerfPing((RTL_SRWLOCK **)this, 1, &v18);
  v5 = 0;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v23, (RTL_SRWLOCK *)this + 41);
  *((_QWORD *)this + 44) = LoggerHelpers::GetUnixTimestamp(v6);
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  if ( (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) < 0 )
  {
    goto LABEL_11;
  }
  v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 91);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v22, v7 + 8);
  Ptr = (RTL_SRWLOCK *)v7[9].Ptr;
  if ( !Ptr || !(IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(Ptr)) )
  {
    v10 = (RTL_SRWLOCK *)v7[10].Ptr;
    if ( v10 )
    {
      IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v10);
    }
    else
    {
      IsDownloadingImages = 0;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v22);
  if ( IsDownloadingImages )
  {
    v11 = 1;
  }
  else
  {
LABEL_11:
    v11 = 0;
  }
  *((_BYTE *)this + 393) = v11;
  v12 = (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) >= 0
     && CTemplateDownloader::IsDownloadingTemplates(*((RTL_SRWLOCK **)this + 88));
  v13 = 0LL;
  *((_BYTE *)this + 394) = v12;
  v19 = 0LL;
  v14 = (RTL_SRWLOCK *)*((_QWORD *)this + 42);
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
    v15 = &pszDefault;
    if ( v13 )
    {
      v15 = v13;
    }
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Perftrack_ConnectedSearch_PageLoadAbandoned_Stop,
      v15);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Perftrack_ConnectedSearch_PageLoad_Start,
        v16,
        1u,
        &v22);
    }
  }
  if ( !a2 )
  {
    v5 = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 42);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v23);
  if ( v5 && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) >= 0 )
  {
    CImageDownloader::Cancel(*((RTL_SRWLOCK **)this + 91));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestStartEventExit,
      0LL);
  }
  return 0LL;
}
