/*
 * XREFs of ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x1805007FC
 * Callers:
 *     ?_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z @ 0x1804834D4 (-_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     CreateIconFromBitmap @ 0x1800EDDAC (CreateIconFromBitmap.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18012BEE8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x18021B884 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18051326C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x180513424 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18051387C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

__int64 __fastcall CreateIconFromStreamWithWIC(
        struct IWICImagingFactory *a1,
        struct IStream *a2,
        unsigned int a3,
        __int64 a4,
        HBITMAP a5)
{
  HBITMAP v5; // rsi
  __int64 v8; // r8
  struct IWICImagingFactory *v9; // rcx
  int Instance; // ebx
  bool v11; // r9
  HBITMAP v13; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v14; // [rsp+38h] [rbp-18h] BYREF
  struct tagSIZE v15; // [rsp+40h] [rbp-10h]
  struct IWICImagingFactory *ppv; // [rsp+70h] [rbp+20h] BYREF

  ppv = a1;
  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&ppv, 0LL);
  v9 = ppv;
  if ( !ppv )
  {
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&ppv);
    if ( Instance < 0 )
      goto LABEL_11;
    v9 = ppv;
  }
  v14 = 0LL;
  Instance = LoadImageWithWIC(v9, a2, v8, &v14);
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    Instance = ConvertWICBitmapToHBITMAP(ppv, v14, &v13);
    if ( Instance >= 0 )
    {
      a5 = 0LL;
      v15.cx = a3;
      v15.cy = a3;
      Instance = ScaleImageWithWIC(ppv, v13, v15, v11, &a5);
      if ( Instance >= 0 )
        Instance = CreateIconFromBitmap(a3, a5, v5);
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&a5);
    }
    CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
LABEL_11:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  return (unsigned int)Instance;
}
