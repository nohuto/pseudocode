/*
 * XREFs of ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 * Callees:
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z
 *     CoCreateInstance_0
 */

__int64 __fastcall CreateIconFromImagePathWithWIC(
        struct IWICImagingFactory *a1,
        const unsigned __int16 *a2,
        unsigned __int32 a3,
        __int64 a4,
        HICON *a5)
{
  HICON *v5; // rsi
  struct IWICImagingFactory *v8; // rcx
  int Instance_0; // ebx
  __int64 v10; // r9
  struct IWICBitmapDecoder *ppv; // [rsp+20h] [rbp-30h]
  HBITMAP v13; // [rsp+30h] [rbp-20h] BYREF
  HBITMAP v14; // [rsp+38h] [rbp-18h] BYREF
  struct IWICBitmapSource *v15; // [rsp+40h] [rbp-10h] BYREF
  struct tagSIZE v16; // [rsp+48h] [rbp-8h]

  v5 = a5;
  *a5 = 0LL;
  ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(&a5, (__int64)a1);
  v8 = (struct IWICImagingFactory *)a5;
  if ( !a5 )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&a5);
    if ( Instance_0 < 0 )
    {
      goto LABEL_11;
    }
    v8 = (struct IWICImagingFactory *)a5;
  }
  v15 = 0LL;
  Instance_0 = LoadImageWithWIC(v8, (__int64)a2, 2, &v15, ppv);
  if ( Instance_0 >= 0 )
  {
    v14 = 0LL;
    Instance_0 = ConvertWICBitmapToHBITMAP((struct IWICImagingFactory *)a5, v15, &v14);
    if ( Instance_0 >= 0 )
    {
      v16.cx = a3;
      v16.cy = a3;
      v13 = 0LL;
      Instance_0 = ScaleImageWithWIC((struct IWICImagingFactory *)a5, v14, v16, v10, &v13);
      if ( Instance_0 >= 0 )
      {
        Instance_0 = CreateIconFromBitmap(a3, v13, v5);
      }
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v13);
    }
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v14);
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v15);
LABEL_11:
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&a5);
  return (unsigned int)Instance_0;
}
