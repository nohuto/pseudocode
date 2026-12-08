/*
 * XREFs of _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8ccc12249bcdc8d73e021d68a288587___::Run
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

void __fastcall lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()(RTL_SRWLOCK **a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  RTL_SRWLOCK *v5; // rsi
  struct IWICBitmapSource *v6; // rbp
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart,
      a3,
      1u,
      &v7);
  }
  v4 = CImageDownloader::_CheckIfShutdown(*a1);
  if ( v4 >= 0 )
  {
    v5 = *a1;
    v6 = (struct IWICBitmapSource *)a1[1];
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v7, *a1 + 8);
    if ( LOBYTE(v5[11].Ptr) )
    {
      v4 = -2147467260;
    }
    else
    {
      v4 = 0;
      Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(v5 + 10, v6);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v7);
    if ( v4 >= 0 )
    {
      v4 = CImageDownloadTaskGroup::DownloadImages(a1[1]);
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*a1);
      (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)(*a1)[7].Ptr + 232LL))((*a1)[7].Ptr, 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
      (unsigned int)v4);
  }
}
