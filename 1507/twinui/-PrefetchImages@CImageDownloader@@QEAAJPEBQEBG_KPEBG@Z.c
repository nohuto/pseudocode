/*
 * XREFs of ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18021D2B4
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180213558 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18021BFB8 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownload_ea_18021BFB8.c)
 *     ??$QueueTask@V_lambda_2e70be627634f82046e784add3a9f68f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_2e70be627634f82046e784add3a9f68f_@@@Z @ 0x18021C00C (--$QueueTask@V_lambda_2e70be627634f82046e784add3a9f68f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_2e70be627634f82046e784add3a9f68f_::_lambda_2e70be627634f82046e784add3a9f68f_ @ 0x18021C128 (_lambda_2e70be627634f82046e784add3a9f68f_--_lambda_2e70be627634f82046e784add3a9f68f_.c)
 *     _lambda_2e70be627634f82046e784add3a9f68f_::__lambda_2e70be627634f82046e784add3a9f68f_ @ 0x18021C4A4 (_lambda_2e70be627634f82046e784add3a9f68f_--__lambda_2e70be627634f82046e784add3a9f68f_.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18021D984 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021D9C0 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12[3]; // [rsp+28h] [rbp-58h] BYREF
  char v13; // [rsp+40h] [rbp-40h]
  __int64 v14[7]; // [rsp+48h] [rbp-38h] BYREF
  struct IImageDownloadedEventHandler *v15; // [rsp+A0h] [rbp+20h] BYREF
  const unsigned __int16 *const *v16; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 v17; // [rsp+B0h] [rbp+30h] BYREF

  v17 = a3;
  v16 = a2;
  v11 = 0LL;
  v15 = this;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader * const>(
         &v11,
         &v16,
         &v17,
         &v15);
  if ( v6 >= 0 )
  {
    memset(v12, 0, sizeof(v12));
    v13 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v12,
           (__int64)a4,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      v6 = CImageDownloader::_CheckIfShutdown(this);
      if ( v6 >= 0 )
      {
        CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
        v15 = this;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
        v7 = lambda_2e70be627634f82046e784add3a9f68f_::_lambda_2e70be627634f82046e784add3a9f68f_(
               (__int64)v14,
               &v15,
               v12,
               &v11);
        v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_2e70be627634f82046e784add3a9f68f_>(
               v9,
               v8,
               *((_DWORD *)this + 10),
               v7);
        lambda_2e70be627634f82046e784add3a9f68f_::__lambda_2e70be627634f82046e784add3a9f68f_(v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v6;
}
