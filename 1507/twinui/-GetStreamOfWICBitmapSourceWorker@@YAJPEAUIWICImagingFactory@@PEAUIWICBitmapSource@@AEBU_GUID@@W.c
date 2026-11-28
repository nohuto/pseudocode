/*
 * XREFs of ?GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W4BITMAP_VERSION@@PEAPEAUIStream@@@Z @ 0x18052A7E0
 * Callers:
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18051E464 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18051ED54 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1805AB140 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 * Callees:
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1801BF698 (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     SHCreateMemoryStream @ 0x18021F9A0 (SHCreateMemoryStream.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@W4BITMAP_VERSION@@@Z @ 0x18052A56C (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@W4.c)
 */

__int64 __fastcall GetStreamOfWICBitmapSourceWorker(
        __int64 a1,
        struct IWICBitmapSource *a2,
        __int64 a3,
        int a4,
        IStream *a5)
{
  IStream *v5; // r15
  int Instance; // r14d
  int v9; // eax
  IStream *v10; // rdi
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF

  v5 = a5;
  a5->__vftable = 0LL;
  ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(ppv, a1);
  if ( ppv[0]
    || (Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv),
        Instance >= 0) )
  {
    a5 = 0LL;
    v9 = SHCreateMemoryStream(0LL, 0, &a5);
    v10 = a5;
    Instance = v9;
    if ( v9 >= 0 )
    {
      a5 = 0LL;
      Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, IStream **))(*(_QWORD *)ppv[0] + 64LL))(
                   ppv[0],
                   a3,
                   &GUID_VendorMicrosoft,
                   &a5);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IStream *, IStream *, __int64))a5->Read)(a5, v10, 2LL);
        if ( Instance >= 0 )
        {
          Instance = AddFrameToWICBitmap((struct IWICImagingFactory *)ppv[0], (__int64 *)a5, a2, a4);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(IStream *))a5->UnlockRegion)(a5);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v10->Seek)(v10, 0LL, 0LL, 0LL);
              if ( Instance >= 0 )
              {
                v5->__vftable = (IStream_vtbl *)v10;
                ((void (__fastcall *)(IStream *))v10->AddRef)(v10);
                Instance = 0;
              }
            }
          }
        }
      }
      if ( a5 )
        ((void (__fastcall *)(IStream *))a5->Release)(a5);
    }
    if ( v10 )
      ((void (__fastcall *)(IStream *))v10->Release)(v10);
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(ppv);
  return (unsigned int)Instance;
}
