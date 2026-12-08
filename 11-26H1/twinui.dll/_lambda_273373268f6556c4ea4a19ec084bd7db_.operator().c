/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::Run
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 *     McTemplateU0zq_EventWriteTransfer
 */

void __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::operator()(RTL_SRWLOCK **a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // r8
  RTL_SRWLOCK *v5; // rbp
  struct IWICBitmapSource *v6; // r14
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      (const wchar_t *)a1[1]);
  }
  v3 = CImageDownloader::_CheckIfShutdown(*a1);
  if ( v3 >= 0 )
  {
    v5 = *a1;
    v6 = (struct IWICBitmapSource *)a1[5];
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v7, *a1 + 8);
    if ( LOBYTE(v5[11].Ptr) )
    {
      v3 = -2147467260;
    }
    else
    {
      v3 = 0;
      Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(v5 + 9, v6);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v7);
    if ( v3 >= 0 )
    {
      v3 = CImageDownloadTaskGroup::DownloadImages(a1[5]);
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(*a1);
      (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)(*a1)[7].Ptr + 232LL))((*a1)[7].Ptr, a1[1]);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0zq_EventWriteTransfer(v2, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, (const wchar_t *)a1[1], v3);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DownloadPrefetchImages_Stop,
      v4,
      1u,
      &v7);
  }
}
