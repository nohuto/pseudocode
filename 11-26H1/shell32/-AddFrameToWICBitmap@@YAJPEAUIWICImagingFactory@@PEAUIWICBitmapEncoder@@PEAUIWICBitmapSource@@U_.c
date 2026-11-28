/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x1805449BC
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x180544BC4 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x18016BA14 (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18022D888 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 *a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v9)(__int64 *, __int64 *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rax
  struct IWICBitmapSource v12; // rax
  enum WICBitmapDitherType v13; // r9d
  __int64 v15; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-35h] BYREF
  struct IWICBitmapSource *v18; // [rsp+40h] [rbp-31h] BYREF
  __int64 v19; // [rsp+48h] [rbp-29h] BYREF
  struct _GUID v20; // [rsp+50h] [rbp-21h] BYREF
  struct _GUID Buf1; // [rsp+60h] [rbp-11h] BYREF
  __int128 v22; // [rsp+70h] [rbp-1h] BYREF

  v4 = *a2;
  v15 = 0LL;
  v19 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v4 + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v10 = v9(a2, &v15, &v19);
  if ( v10 >= 0 )
  {
    v11 = *a2;
    v22 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v11 + 32))(a2, &v22);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v19);
      if ( v10 >= 0 )
      {
        v12.lpVtbl = a3->lpVtbl;
        v16 = 0;
        v17 = 0;
        v10 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))v12.lpVtbl->GetSize)(
                a3,
                &v16,
                &v17);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, v16, v17);
          if ( v10 >= 0 )
          {
            Buf1 = *a4;
            v10 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v15 + 48LL))(v15, &Buf1);
            if ( v10 >= 0 )
            {
              v18 = 0LL;
              if ( !memcmp_0(&Buf1, a4, 0x10uLL) )
              {
                Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)&v18, (__int64)a3);
              }
              else
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
                v20 = *a4;
                v10 = ConvertWICBitmapPixelFormat(a1, a3, &v20, v13, &v18);
                if ( v10 < 0 )
                {
LABEL_13:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
                  goto LABEL_14;
                }
              }
              *(_DWORD *)v20.Data4 = v16;
              *(_DWORD *)&v20.Data4[4] = v17;
              *(_QWORD *)&v20.Data1 = 0LL;
              v10 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v15 + 88LL))(
                      v15,
                      v18,
                      &v20);
              if ( v10 >= 0 )
                v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 96LL))(v15);
              goto LABEL_13;
            }
          }
        }
      }
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v10;
}
