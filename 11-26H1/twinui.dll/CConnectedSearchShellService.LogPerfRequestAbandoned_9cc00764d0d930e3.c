/*
 * XREFs of ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Cancel@CImageDownloader@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRequestAbandoned(
        CConnectedSearchShellService *this,
        int a2,
        __int64 a3)
{
  unsigned int v5; // edi
  bool v7; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfAbandonedEventEnter,
      a3,
      1u,
      &v8);
  }
  v7 = 0;
  v5 = CConnectedSearchShellService::_LogPerfPing((RTL_SRWLOCK **)this - 14, 1, &v7);
  if ( a2 )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v8, (RTL_SRWLOCK *)this + 27);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v8);
  }
  if ( (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this - 14) >= 0 )
  {
    CImageDownloader::Cancel(*((RTL_SRWLOCK **)this + 77));
  }
  CConnectedSearchShellService::_DownloadPrefetchTemplates((CConnectedSearchShellService *)((char *)this - 112));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfAbandonedEventExit,
      v5);
  }
  return v5;
}
