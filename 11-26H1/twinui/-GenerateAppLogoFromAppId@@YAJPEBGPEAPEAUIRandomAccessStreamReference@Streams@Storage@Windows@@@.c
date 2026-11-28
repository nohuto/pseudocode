/*
 * XREFs of ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1802F4A9C
 * Callers:
 *     ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1802F0D60 (-GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Strea.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180122320 (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F51D8 (-GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GenerateAppLogoFromAppId(
        PCWSTR pszItem,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a2)
{
  int StreamFromSharedBitmap; // ebx
  int v5; // eax
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, __int64, __int64 *); // rdi
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  StreamFromSharedBitmap = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             pszItem,
                             &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
                             &ppv);
  if ( StreamFromSharedBitmap >= 0 )
  {
    v12 = 0LL;
    v5 = ScaleRelativePixelsForDevice(1LL);
    v6 = ppv;
    LODWORD(v10) = v5;
    HIDWORD(v10) = v5;
    v7 = *(__int64 (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    StreamFromSharedBitmap = v7(v6, v10, 40LL, &v12);
    if ( StreamFromSharedBitmap >= 0 )
    {
      LODWORD(v11) = 0;
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      StreamFromSharedBitmap = GetStreamFromSharedBitmap(v12, v8, &v11);
      if ( StreamFromSharedBitmap >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        StreamFromSharedBitmap = CreateRandomAccessStreamOverStream(
                                   v10,
                                   0LL,
                                   &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   &v11);
        if ( StreamFromSharedBitmap >= 0 )
        {
          v14 = 0LL;
          v16 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Storage.Streams.RandomAccessStreamReference",
            0x34u,
            0x33u);
          StreamFromSharedBitmap = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                                     v16,
                                     &v14);
          if ( StreamFromSharedBitmap >= 0 )
            StreamFromSharedBitmap = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IRandomAccessStreamReference **))(*(_QWORD *)v14 + 64LL))(
                                       v14,
                                       v11,
                                       a2);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamFromSharedBitmap;
}
