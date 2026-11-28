/*
 * XREFs of ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x18050996C
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x180509374 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x18051E3E0 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 */

__int64 __fastcall CTransportControlsElement::_LoadBitmapFromStreamDetectCodec(
        CTransportControlsElement *this,
        struct IStream *a2,
        struct ISharedBitmap **a3)
{
  HRESULT Instance; // ebx
  struct IWICImagingFactory *v6; // rdi
  __int64 v7; // rdi
  struct IWICImagingFactory *v8; // rdi
  struct ISharedBitmap *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  HGDIOBJ ho; // [rsp+40h] [rbp-10h] BYREF
  LPVOID v14; // [rsp+80h] [rbp+30h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+90h] [rbp+40h] BYREF
  struct IWICBitmapSource *v16; // [rsp+98h] [rbp+48h] BYREF

  v14 = this;
  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IStream *, _QWORD, __int64, __int64 *))v6->lpVtbl->CreateDecoderFromStream)(
                 v6,
                 a2,
                 0LL,
                 1LL,
                 &v12);
    if ( Instance >= 0 )
    {
      v11 = 0LL;
      v7 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 104LL))(v7, 0LL, &v11);
      if ( Instance >= 0 )
      {
        v16 = 0LL;
        v8 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64, __int64, struct IWICBitmapSource **))v8->lpVtbl->CreateBitmapFromSource)(
                     v8,
                     v11,
                     2LL,
                     &v16);
        if ( Instance >= 0 )
        {
          Instance = ConvertIWICBitmapSourceTo32bppHBITMAP(v16, ppv, (HBITMAP *)&ho);
          if ( Instance >= 0 )
          {
            v14 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
            Instance = CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, &v14);
            if ( Instance < 0
              || (Instance = (*(__int64 (__fastcall **)(LPVOID, HGDIOBJ, __int64))(*(_QWORD *)v14 + 48LL))(v14, ho, 2LL),
                  Instance < 0) )
            {
              DeleteObject(ho);
            }
            else
            {
              v9 = (struct ISharedBitmap *)v14;
              v14 = 0LL;
              *a3 = v9;
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
