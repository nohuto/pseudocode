/*
 * XREFs of ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18018D9B0
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18018497C (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db_____lambda_273373268f6556c4ea4a19ec084bd7db___ @ 0x18018C514 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_273373268f655.c)
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x18018C8C8 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownload_ea_18018C8C8.c)
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_ @ 0x18018CB68 (_lambda_273373268f6556c4ea4a19ec084bd7db_--__lambda_273373268f6556c4ea4a19ec084bd7db_.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18018E214 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18018E254 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::PrefetchImages(
        CImageDownloader *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4)
{
  int v6; // ebx
  unsigned int v7; // edi
  volatile signed __int32 **v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  volatile signed __int32 *v12; // [rsp+30h] [rbp-39h] BYREF
  struct IImageDownloadedEventHandler *v13; // [rsp+38h] [rbp-31h] BYREF
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  __int64 v15; // [rsp+48h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h]
  __int64 v17; // [rsp+58h] [rbp-11h]
  char v18; // [rsp+60h] [rbp-9h]
  __int64 v19[4]; // [rsp+68h] [rbp-1h] BYREF
  char v20; // [rsp+88h] [rbp+1Fh]
  __int64 v21[6]; // [rsp+90h] [rbp+27h] BYREF
  __int64 v22; // [rsp+D0h] [rbp+67h] BYREF
  const unsigned __int16 *const *v23; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int64 v24; // [rsp+E0h] [rbp+77h] BYREF

  v24 = a3;
  v23 = a2;
  v13 = this;
  v22 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader *>(
         &v22,
         &v23,
         &v24,
         &v13);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v15,
           (__int64)a4,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      v6 = CImageDownloader::_CheckIfShutdown(this);
      if ( v6 >= 0 )
      {
        CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
        v13 = this;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
        v19[0] = (__int64)this;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19);
        v19[2] = v16;
        v19[3] = v17;
        v19[1] = v15;
        v21[0] = v22;
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
        v20 = 0;
        v18 = 1;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v21);
        v7 = *((_DWORD *)this + 12);
        v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db_____lambda_273373268f6556c4ea4a19ec084bd7db___(
               &v12,
               (__int64)v19);
        v9 = (__int64)*v8;
        *v8 = 0LL;
        v10 = v12;
        v14 = v9;
        if ( v12 )
        {
          v12 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v10);
        }
        v6 = SHTaskPoolQueueTask(3LL, 2LL, v7, 0LL, v9, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_(v19);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  return (unsigned int)v6;
}
