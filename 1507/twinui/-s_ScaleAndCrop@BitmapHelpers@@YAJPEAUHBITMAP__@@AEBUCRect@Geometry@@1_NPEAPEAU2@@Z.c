/*
 * XREFs of ?s_ScaleAndCrop@BitmapHelpers@@YAJPEAUHBITMAP__@@AEBUCRect@Geometry@@1_NPEAPEAU2@@Z @ 0x180324F08
 * Callers:
 *     ?CropAndScaleBitmap@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAU2@@Z @ 0x18032444C (-CropAndScaleBitmap@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18010B49C (-Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x18010B5DC (-ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PE.c)
 *     ??$As@UIWICBitmapSource@@@?$ComPtr@UIWICBitmapScaler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010B67C (--$As@UIWICBitmapSource@@@-$ComPtr@UIWICBitmapScaler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x18010B6D0 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BitmapHelpers::s_ScaleAndCrop(
        HBITMAP this,
        unsigned int *a2,
        const struct Geometry::CRect *a3,
        const struct Geometry::CRect *a4,
        HBITMAP *a5)
{
  char v6; // di
  int Instance; // ebx
  struct IWICImagingFactory *v10; // rdi
  unsigned int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // eax
  struct IWICImagingFactory *v14; // rdi
  __int64 v16; // [rsp+30h] [rbp-41h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+38h] [rbp-39h] BYREF
  struct IWICBitmapSource *v18; // [rsp+40h] [rbp-31h] BYREF
  __int64 v19; // [rsp+48h] [rbp-29h] BYREF
  struct IWICBitmapSource *v20[2]; // [rsp+50h] [rbp-21h] BYREF
  struct _GUID v21; // [rsp+60h] [rbp-11h] BYREF
  struct IWICBitmapSource *v22; // [rsp+70h] [rbp-1h] BYREF
  int v23; // [rsp+78h] [rbp+7h]
  unsigned int v24; // [rsp+7Ch] [rbp+Bh]

  v18 = 0LL;
  ppv = 0LL;
  v6 = (char)a4;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Instance = ConvertHBITMAPToWICBitmap(ppv, this, 1u, &v18);
    if ( Instance >= 0 )
    {
      v19 = 0LL;
      if ( v6 && (int)(a2[3] - a2[1]) > 1 && (int)(a2[2] - *a2) > 1 )
      {
        v16 = 0LL;
        v10 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))v10->lpVtbl->CreateBitmapClipper)(
                     v10,
                     &v16);
        if ( Instance >= 0 )
        {
          v11 = *a2;
          v12 = a2[1];
          v23 = a2[2] - *a2;
          v13 = a2[3] - v12;
          v22 = (struct IWICBitmapSource *)__PAIR64__(v12, v11);
          v24 = v13;
          Instance = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct IWICBitmapSource **))(*(_QWORD *)v16 + 64LL))(
                       v16,
                       v18,
                       &v22);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
                         v16,
                         &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                         &v19);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      else
      {
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v19, (__int64 *)&v18);
      }
      if ( Instance >= 0 )
      {
        v16 = 0LL;
        v14 = ppv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
        Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))v14->lpVtbl->CreateBitmapScaler)(
                     v14,
                     &v16);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v16 + 64LL))(
                       v16,
                       v19,
                       (unsigned int)(*((_DWORD *)a3 + 2) - *(_DWORD *)a3),
                       (unsigned int)(*((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1)),
                       3);
          if ( Instance >= 0 )
          {
            v22 = 0LL;
            Instance = Microsoft::WRL::ComPtr<IWICBitmapScaler>::As<IWICBitmapSource>(&v16, (__int64 *)&v22);
            if ( Instance >= 0 )
            {
              v20[0] = 0LL;
              v21 = GUID_WICPixelFormat32bppPBGRA;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
              Instance = ConvertIWICBitmapSourcePixelFormat(v22, &v21, ppv, v20);
              if ( Instance >= 0 )
                Instance = Convert32bppIWICBitmapSourceToHBITMAP(v20[0], a5);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)Instance;
}
