/*
 * XREFs of ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1805136C4
 * Callers:
 *     ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x180506754 (-_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x18051282C (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 *     ?AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180512890 (-AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180512A48 (-AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@.c)
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180512C70 (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180513B14 (-ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolation.c)
 */

__int64 __fastcall PostProcessImageWithWIC(
        __int64 a1,
        struct IWICBitmapSource *a2,
        char a3,
        unsigned int a4,
        struct IWICBitmapSource **a5)
{
  struct IWICBitmapSource **v5; // r12
  HRESULT Instance; // ebx
  HRESULT v10; // eax
  enum WICBitmapInterpolationMode v11; // r8d
  struct IWICBitmapSource *v12; // rax
  bool ppv; // [rsp+20h] [rbp-40h]
  struct IWICBitmapSource **v15; // [rsp+28h] [rbp-38h]
  struct IWICBitmapSource *v16; // [rsp+40h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-18h] BYREF
  struct tagSIZE v18; // [rsp+50h] [rbp-10h]
  unsigned int nNumber; // [rsp+90h] [rbp+30h] BYREF

  v5 = a5;
  *(_QWORD *)SecuritySet = a1;
  *a5 = 0LL;
  if ( a1 && ((*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1), *(_QWORD *)SecuritySet)
    || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)SecuritySet),
        Instance >= 0) )
  {
    Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource ***, unsigned int *))a2->lpVtbl->GetSize)(
                 a2,
                 &a5,
                 &nNumber);
    if ( Instance >= 0 )
    {
      v16 = 0LL;
      if ( (a3 & 4) != 0 )
      {
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v16);
        v10 = AdjustWideThumbnail(
                *(struct IWICImagingFactory **)SecuritySet,
                a2,
                nNumber,
                (int)a5,
                a4,
                (const struct _GUID *)v15,
                (void **)&v16);
      }
      else if ( (a3 & 1) != 0 )
      {
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v16);
        v10 = AdjustSquareThumbnail(
                *(struct IWICImagingFactory **)SecuritySet,
                a2,
                nNumber,
                (unsigned int)a5,
                a4,
                (const struct _GUID *)v15,
                (void **)&v16);
      }
      else
      {
        if ( (a3 & 8) == 0 )
        {
          Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)&v16, (__int64)a2);
          goto LABEL_13;
        }
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v16);
        v10 = AdjustWideThumbnail4x3(
                *(struct IWICImagingFactory **)SecuritySet,
                a2,
                nNumber,
                (unsigned int)a5,
                a4,
                (const struct _GUID *)v15,
                (void **)&v16);
      }
      Instance = v10;
LABEL_13:
      if ( Instance >= 0 )
      {
        if ( (a3 & 2) != 0 )
        {
          v18.cx = a4;
          v18.cy = a4;
          Instance = ScaleWICBitmapSource(*(struct IWICImagingFactory **)SecuritySet, v16, v11, v18, ppv, v5);
        }
        else
        {
          v12 = v16;
          v16 = 0LL;
          *v5 = v12;
        }
      }
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v16);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
