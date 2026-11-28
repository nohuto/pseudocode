/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18012343C
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1801242E0 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800930A0 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180123A98 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x180125388 (-SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 *a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4,
        char a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v10)(__int64 *, __int64 *, __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  struct IWICBitmapSource v15; // rax
  enum WICBitmapDitherType v16; // r9d
  __int64 v18; // [rsp+30h] [rbp-71h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-65h] BYREF
  __int64 v21; // [rsp+40h] [rbp-61h] BYREF
  struct IWICBitmapSource *v22; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v23[3]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v24; // [rsp+68h] [rbp-39h]
  struct _GUID v25; // [rsp+80h] [rbp-21h] BYREF
  struct _GUID v26; // [rsp+90h] [rbp-11h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-1h]
  __int128 Buf1; // [rsp+A8h] [rbp+7h] BYREF

  v5 = *a2;
  v18 = 0LL;
  v21 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v5 + 80);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v11 = v10(a2, &v18, &v21);
  if ( v11 < 0 )
    goto LABEL_21;
  v12 = *a2;
  Buf1 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v12 + 32))(a2, &Buf1);
  if ( v11 < 0 )
    goto LABEL_21;
  if ( !memcmp_0(&Buf1, &GUID_ContainerFormatBmp, 0x10uLL) && (a5 & 1) != 0 )
  {
    v27 = 0LL;
    v23[0] = 0LL;
    v23[1] = 0LL;
    v26 = 0LL;
    LOWORD(v26.Data1) = 11;
    *(_WORD *)v26.Data4 = -1;
    v23[2] = L"EnableV5Header32bppBGRA";
    v24 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, struct _GUID *))(*(_QWORD *)v21 + 32LL))(
            v21,
            1LL,
            v23,
            &v26);
    goto LABEL_9;
  }
  if ( !memcmp_0(&Buf1, &GUID_ContainerFormatJpeg, 0x10uLL) && (a5 & 2) != 0 )
  {
    v13 = SetJpegQuantizationTableOptions(v14, v21);
LABEL_9:
    v11 = v13;
    if ( v13 < 0 )
      goto LABEL_21;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, v21);
  if ( v11 >= 0 )
  {
    v15.lpVtbl = a3->lpVtbl;
    v19 = 0;
    v20 = 0;
    v11 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))v15.lpVtbl->GetSize)(
            a3,
            &v19,
            &v20);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, v19, v20);
      if ( v11 >= 0 )
      {
        v26 = *a4;
        v11 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v18 + 48LL))(v18, &v26);
        if ( v11 >= 0 )
        {
          v22 = 0LL;
          if ( !memcmp_0(&v26, a4, 0x10uLL) )
          {
            Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
              (__int64 *)&v22,
              (__int64)a3);
          }
          else
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
            v25 = *a4;
            v11 = ConvertWICBitmapPixelFormat(a1, a3, &v25, v16, &v22);
            if ( v11 < 0 )
            {
LABEL_20:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
              goto LABEL_21;
            }
          }
          *(_DWORD *)v25.Data4 = v19;
          *(_DWORD *)&v25.Data4[4] = v20;
          *(_QWORD *)&v25.Data1 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v18 + 88LL))(
                  v18,
                  v22,
                  &v25);
          if ( v11 >= 0 )
            v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 96LL))(v18);
          goto LABEL_20;
        }
      }
    }
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)v11;
}
