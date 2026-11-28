/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18051ED54
 * Callers:
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x180470054 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x18051E7BC (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     _lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::operator() @ 0x180534C34 (_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_--operator().c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18056FB68 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W4BITMAP_VERSION@@PEAPEAUIStream@@@Z @ 0x18052A7E0 (-GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W.c)
 */

__int64 __fastcall _SaveImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        IStream *a3,
        const WCHAR *a4,
        struct IStream *a5)
{
  IStream *v5; // rsi
  HRESULT StreamOfWICBitmapSourceWorker; // edi
  IStream_vtbl *v9; // rbx
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  IStream *ppstm; // [rsp+70h] [rbp+40h] BYREF
  IStream pstmTemplate; // [rsp+78h] [rbp+48h] BYREF

  ppstm = a3;
  v5 = a5;
  if ( a4 || a5 )
    StreamOfWICBitmapSourceWorker = 0;
  else
    StreamOfWICBitmapSourceWorker = -2147024809;
  ppv = a1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppv);
  if ( !ppv )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    StreamOfWICBitmapSourceWorker = CoCreateInstance(
                                      &CLSID_WICImagingFactory2,
                                      0LL,
                                      1u,
                                      &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                      &ppv);
  }
  if ( StreamOfWICBitmapSourceWorker >= 0 )
  {
    pstmTemplate.__vftable = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pstmTemplate);
    StreamOfWICBitmapSourceWorker = GetStreamOfWICBitmapSourceWorker(
                                      ppv,
                                      a2,
                                      &GUID_ContainerFormatPng,
                                      0LL,
                                      &pstmTemplate);
    if ( StreamOfWICBitmapSourceWorker >= 0 )
    {
      ppstm = v5;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppstm);
      if ( !ppstm )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
        StreamOfWICBitmapSourceWorker = SHCreateStreamOnFileEx(a4, 0x1002u, 0x80u, 1, 0LL, &ppstm);
      }
      if ( StreamOfWICBitmapSourceWorker >= 0 )
      {
        v9 = pstmTemplate.__vftable;
        StreamOfWICBitmapSourceWorker = (*((__int64 (__fastcall **)(IStream_vtbl *, _QWORD, _QWORD, _QWORD))pstmTemplate.QueryInterface
                                         + 5))(
                                          pstmTemplate.__vftable,
                                          0LL,
                                          0LL,
                                          0LL);
        if ( StreamOfWICBitmapSourceWorker >= 0 )
        {
          StreamOfWICBitmapSourceWorker = (*((__int64 (__fastcall **)(IStream_vtbl *, IStream *, __int64, _QWORD, _QWORD))v9->QueryInterface
                                           + 7))(
                                            v9,
                                            ppstm,
                                            0x7FFFFFFFLL,
                                            0LL,
                                            0LL);
          if ( StreamOfWICBitmapSourceWorker >= 0 && !v5 )
            StreamOfWICBitmapSourceWorker = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->Commit)(ppstm, 0LL);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pstmTemplate);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)StreamOfWICBitmapSourceWorker;
}
