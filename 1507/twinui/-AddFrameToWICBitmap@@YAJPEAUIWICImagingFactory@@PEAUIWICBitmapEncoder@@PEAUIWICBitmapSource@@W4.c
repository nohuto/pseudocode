/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@W4BITMAP_VERSION@@@Z @ 0x18052A56C
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W4BITMAP_VERSION@@PEAPEAUIStream@@@Z @ 0x18052A7E0 (-GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W.c)
 * Callees:
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18010B1D0 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1801BF698 (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall AddFrameToWICBitmap(struct IWICImagingFactory *a1, __int64 *a2, struct IWICBitmapSource *a3, int a4)
{
  __int64 v4; // rax
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v16; // [rsp+40h] [rbp-59h] BYREF
  struct IWICBitmapSource *v17; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-49h] BYREF
  const wchar_t *v19; // [rsp+60h] [rbp-39h]
  struct _GUID v20; // [rsp+80h] [rbp-19h] BYREF
  __int64 v21; // [rsp+90h] [rbp-9h]
  _QWORD v22[2]; // [rsp+A0h] [rbp+7h] BYREF

  v4 = *a2;
  v13 = 0LL;
  v16 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v4 + 80))(a2, &v13, &v16);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*a2 + 32))(a2, v22);
    if ( v9 >= 0 )
    {
      v10 = v22[0] - *(_QWORD *)&GUID_ContainerFormatBmp.Data1;
      if ( v22[0] == *(_QWORD *)&GUID_ContainerFormatBmp.Data1 )
        v10 = v22[1] - *(_QWORD *)GUID_ContainerFormatBmp.Data4;
      if ( !v10 && a4 == 1 )
      {
        *(_QWORD *)&v20.Data1 = 0LL;
        *(_QWORD *)v20.Data4 = 0LL;
        v21 = 0LL;
        memset_0(v18, 0, 0x28uLL);
        LOWORD(v20.Data1) = 11;
        *(_WORD *)v20.Data4 = -1;
        v19 = L"EnableV5Header32bppBGRA";
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, struct _GUID *))(*(_QWORD *)v16 + 32LL))(
               v16,
               1LL,
               v18,
               &v20);
      }
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v16);
        if ( v9 >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a3->lpVtbl->GetSize)(
                 a3,
                 &v15,
                 &v14);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, v15, v14);
            if ( v9 >= 0 )
            {
              v17 = 0LL;
              v20 = GUID_WICPixelFormat32bppBGRA;
              v9 = ConvertWICBitmapPixelFormat(a1, a3, &v20, v11, &v17);
              if ( v9 >= 0 )
              {
                v20.Data1 = 0;
                *(_DWORD *)&v20.Data2 = 0;
                *(_DWORD *)v20.Data4 = v15;
                *(_DWORD *)&v20.Data4[4] = v14;
                v9 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v13 + 88LL))(
                       v13,
                       v17,
                       &v20);
                if ( v9 >= 0 )
                  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13);
              }
              ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v17);
            }
          }
        }
      }
    }
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return (unsigned int)v9;
}
