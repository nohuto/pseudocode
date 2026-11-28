/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x180214324
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x18020F710 (-LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x18020FC40 (-LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18021390C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802139B8 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180213FE0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x180219F04 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18021CB88 (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18021CEB4 (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180227C08 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(CConnectedSearchShellService *this, char a2)
{
  unsigned __int64 v2; // rbp
  char v5; // si
  int v6; // eax
  bool v7; // al
  bool v8; // al
  __int64 v9; // rcx
  CImpressionData *v10; // rcx
  const wchar_t *v11; // r8
  _BYTE v13[64]; // [rsp+A0h] [rbp+A0h] BYREF

  v2 = (unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfRequestStartEventEnter);
  CConnectedSearchShellService::_LogPerfPing(this, 1, (bool *)((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL));
  v5 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 35, (RTL_SRWLOCK **)(v2 + 24));
  GetSystemTimeAsFileTime((LPFILETIME)(v2 + 8));
  v6 = *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v6;
  *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                  + 8);
  *((_QWORD *)this + 38) = *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) / 0x2710uLL
                         - 11644473600000LL;
  v7 = (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) >= 0
    && CImageDownloader::IsDownloadingImages(*((CImageDownloader **)this + 85));
  *((_BYTE *)this + 345) = v7;
  v8 = (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) >= 0
    && CTemplateDownloader::IsDownloadingTemplates(*((CTemplateDownloader **)this + 82));
  v9 = 0LL;
  *((_BYTE *)this + 346) = v8;
  *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
  *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
  if ( *((_QWORD *)this + 36) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v2 + 32);
    v10 = (CImpressionData *)*((_QWORD *)this + 36);
    *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
    *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = -1LL;
    CImpressionData::GetScope(v10, (unsigned __int16 **)(v2 + 32));
    v9 = *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
  {
    v11 = (const wchar_t *)&pszStr1;
    if ( v9 )
      v11 = (const wchar_t *)v9;
    Template_z(v9, &Perftrack_ConnectedSearch_PageLoadAbandoned_Stop, v11);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Perftrack_ConnectedSearch_PageLoad_Start);
  }
  if ( !a2 )
  {
    v5 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v2 + 32);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock((RTL_SRWLOCK **)(v2 + 24));
  if ( v5 && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this) >= 0 )
    CImageDownloader::Cancel(*((CImageDownloader **)this + 85));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfRequestStartEventExit, 0);
  return 0LL;
}
