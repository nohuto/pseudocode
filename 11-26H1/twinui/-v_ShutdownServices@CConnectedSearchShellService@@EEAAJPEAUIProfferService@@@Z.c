/*
 * XREFs of ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x18000D480
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D6AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?Cancel@CAuthenticationManager@@QEAAJXZ @ 0x180187670 (-Cancel@CAuthenticationManager@@QEAAJXZ.c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18018D27C (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x18018E020 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::v_ShutdownServices(
        CAuthenticationManager **this,
        struct IProfferService *a2)
{
  __int64 v3; // r8
  CAuthenticationManager *v4; // rcx
  CImageDownloader *v6; // rbx
  CAuthenticationManager *v7; // rbx
  CAuthenticationManager *v8; // rcx
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    a2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceTeardown,
      v3,
      1LL,
      v9);
  if ( *((_BYTE *)this + 480) )
  {
    CAuthenticationManager::Cancel(this[61]);
    *((_BYTE *)this + 480) = 0;
  }
  if ( *((_BYTE *)this + 656) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((char *)this[83] + 40);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(this + 83);
    *((_BYTE *)this + 656) = 0;
  }
  if ( *((_BYTE *)this + 680) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((char *)this[86] + 56);
    CImageDownloader::SetImageDownloadedCallback(this[86], 0LL);
    v6 = this[86];
    wil::AcquireSRWLockExclusive(v9, (char *)v6 + 64);
    *((_BYTE *)v6 + 88) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v9);
    CImageDownloader::Cancel(v6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(this + 86);
    *((_BYTE *)this + 680) = 0;
  }
  if ( *((_BYTE *)this + 216) )
  {
    v7 = this[28];
    wil::AcquireSRWLockExclusive(v9, (char *)v7 + 144);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((char *)v7 + 152);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(this + 28);
    *((_BYTE *)this + 216) = 0;
  }
  if ( *((_BYTE *)this + 592) )
  {
    v8 = this[70];
    if ( v8 )
      (*(void (__fastcall **)(CAuthenticationManager *))(*(_QWORD *)v8 + 72LL))(v8);
    *((_BYTE *)this + 592) = 0;
  }
  if ( this[33] )
  {
    (*(void (__fastcall **)(CAuthenticationManager *))(*(_QWORD *)this[32] + 104LL))(this[32]);
    this[33] = 0LL;
  }
  v4 = this[31];
  if ( v4 && *((_DWORD *)this + 60) )
  {
    (*(void (__fastcall **)(CAuthenticationManager *))(*(_QWORD *)v4 + 80LL))(v4);
    *((_DWORD *)this + 60) = 0;
  }
  return 0LL;
}
