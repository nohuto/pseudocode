/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x18020F930
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180213480 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1802136D0 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180213E74 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180213FE0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRenderComplete(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService *v2; // r14
  int ActiveSRVImpressionData; // esi
  struct CImpressionData *v4; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+30h] BYREF
  struct CImpressionData *v7; // [rsp+58h] [rbp+38h] BYREF
  _FILETIME v8; // [rsp+60h] [rbp+40h]
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfRenderCompleteEventEnter);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v2 = (CConnectedSearchShellService *)((char *)this - 80);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v2, &v7);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v4 = v7;
    v8 = SystemTimeAsFileTime;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)v7 + 2, &v9);
    *((_QWORD *)v4 + 16) = *(unsigned __int64 *)&v8 / 0x2710 - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v9);
    Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)v4 + 16, (__int64)&SystemTimeAsFileTime);
    LOBYTE(v4) = *((_BYTE *)v4 + 162);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
    if ( !(_BYTE)v4 )
    {
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v2, 0, (bool *)&SystemTimeAsFileTime);
      if ( ActiveSRVImpressionData >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v2);
        CConnectedSearchShellService::_DownloadPrefetchTemplates(v2);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogPerfRenderCompleteEventExit,
      ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)ActiveSRVImpressionData;
}
