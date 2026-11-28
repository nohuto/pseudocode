/*
 * XREFs of _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator() @ 0x18018CE6C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8ccc12249bcdc8d73e021d68a288587___::Run @ 0x18018DD40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a8ccc12249bcdc8d73e021d68a288587___--Run.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800930A0 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18018D378 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18018E214 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18018E254 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()(CImageDownloader **a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  CImageDownloader *v5; // rsi
  __int64 v6; // rbp
  RTL_SRWLOCK *v7[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v4 = CImageDownloader::_CheckIfShutdown(*a1);
  if ( v4 >= 0 )
  {
    v5 = *a1;
    v6 = (__int64)a1[1];
    wil::AcquireSRWLockExclusive(v7, (RTL_SRWLOCK *)*a1 + 8);
    if ( *((_BYTE *)v5 + 88) )
    {
      v4 = -2147467260;
    }
    else
    {
      v4 = 0;
      Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=((__int64 *)v5 + 10, v6);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v7);
    if ( v4 >= 0 )
    {
      v4 = CImageDownloadTaskGroup::DownloadImages(a1[1]);
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*a1);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*a1 + 7) + 232LL))(*((_QWORD *)*a1 + 7), 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
      (unsigned int)v4);
}
