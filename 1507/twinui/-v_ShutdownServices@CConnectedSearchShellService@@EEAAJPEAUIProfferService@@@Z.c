/*
 * XREFs of ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x180110610
 * Callers:
 *     ?ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z @ 0x1801106F0 (-ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Cancel@CAuthenticationManager@@QEAAJXZ @ 0x1802164E8 (-Cancel@CAuthenticationManager@@QEAAJXZ.c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18021CB88 (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x18021D7B8 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::v_ShutdownServices(
        CConnectedSearchShellService *this,
        struct IProfferService *a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rdi
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ServiceTeardown);
  if ( *((_BYTE *)this + 440) )
  {
    CAuthenticationManager::Cancel(*((CAuthenticationManager **)this + 56));
    *((_BYTE *)this + 440) = 0;
  }
  if ( *((_BYTE *)this + 616) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 78) + 40LL));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 78);
    *((_BYTE *)this + 616) = 0;
  }
  if ( *((_BYTE *)this + 640) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 81) + 48LL));
    CImageDownloader::SetImageDownloadedCallback(*((CImageDownloader **)this + 81), 0LL);
    v6 = *((_QWORD *)this + 81);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(v6 + 56), &v9);
    *(_BYTE *)(v6 + 80) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v9);
    CImageDownloader::Cancel((CImageDownloader *)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 81);
    *((_BYTE *)this + 640) = 0;
  }
  if ( *((_BYTE *)this + 176) )
  {
    v7 = *((_QWORD *)this + 23);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(v7 + 136), &v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v7 + 144));
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
    *((_BYTE *)this + 176) = 0;
  }
  if ( *((_BYTE *)this + 552) )
  {
    v8 = *((_QWORD *)this + 65);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD, struct IProfferService *))(*(_QWORD *)v8 + 72LL))(*((_QWORD *)this + 65), a2);
    *((_BYTE *)this + 552) = 0;
  }
  if ( *((_QWORD *)this + 28) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 27) + 104LL))(
      *((_QWORD *)this + 27),
      *((_QWORD *)this + 28));
    *((_QWORD *)this + 28) = 0LL;
  }
  v3 = *((_QWORD *)this + 26);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 50);
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 80LL))(*((_QWORD *)this + 26), v4);
      *((_DWORD *)this + 50) = 0;
    }
  }
  return 0LL;
}
