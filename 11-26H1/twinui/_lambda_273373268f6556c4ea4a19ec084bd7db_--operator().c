/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x18018CD3C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::Run @ 0x18018DD30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___--Run.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800474DC (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800930A0 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18015EB60 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18018D378 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18018E214 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18018E2BC (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::operator()(RTL_SRWLOCK **a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // r8
  CImageDownloader *v5; // rbp
  __int64 v6; // r14
  RTL_SRWLOCK *v7[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      (const wchar_t *)a1[1]);
  v3 = CImageDownloader::_CheckIfShutdown((CImageDownloader *)*a1);
  if ( v3 >= 0 )
  {
    v5 = (CImageDownloader *)*a1;
    v6 = (__int64)a1[5];
    wil::AcquireSRWLockExclusive(v7, *a1 + 8);
    if ( *((_BYTE *)v5 + 88) )
    {
      v3 = -2147467260;
    }
    else
    {
      v3 = 0;
      Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=((__int64 *)v5 + 9, v6);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v7);
    if ( v3 >= 0 )
    {
      v3 = CImageDownloadTaskGroup::DownloadImages((CImageDownloadTaskGroup *)a1[5]);
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup((CImageDownloader *)*a1);
      (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)(*a1)[7].Ptr + 232LL))((*a1)[7].Ptr, a1[1]);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0zq_EventWriteTransfer(v2, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, (const wchar_t *)a1[1], v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DownloadPrefetchImages_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
}
