/*
 * XREFs of ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x18021D204
 * Callers:
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180213480 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_ @ 0x1802181E0 (_lambda_46f6bb8d64323076a0e88027c0cd78f9_--__lambda_46f6bb8d64323076a0e88027c0cd78f9_.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18021BFB8 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownload_ea_18021BFB8.c)
 *     ??$QueueTask@V_lambda_8af792805b73bacb76ca3266508d49f9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_8af792805b73bacb76ca3266508d49f9_@@@Z @ 0x18021C08C (--$QueueTask@V_lambda_8af792805b73bacb76ca3266508d49f9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18021D984 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchDeferredImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  CImageDownloader *v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  const unsigned __int16 *const *v11; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  struct IImageDownloadedEventHandler *v13; // [rsp+68h] [rbp+38h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = 0LL;
  v13 = this;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader * const>(
         &v10,
         &v11,
         &v12,
         &v13);
  if ( v4 >= 0 )
  {
    v4 = CImageDownloader::_CheckIfShutdown(this);
    if ( v4 >= 0 )
    {
      v13 = this;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
      v8 = this;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
      v9 = v10;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
      v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8af792805b73bacb76ca3266508d49f9_>(
             v6,
             v5,
             *((_DWORD *)this + 10),
             &v8);
      lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_((__int64 *)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v4;
}
