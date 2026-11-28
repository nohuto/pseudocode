/*
 * XREFs of ?s_DecodeDataIntoBitmap@@YAJPEBEIIPEAPEAUIWICBitmapSource@@@Z @ 0x180564600
 * Callers:
 *     ?s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Texture2D@@@Z @ 0x180564278 (-s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Tex.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?4UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z @ 0x1800A71FC (--$-4UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?4UIWICBitmapFrameDecode@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFrameDecode@@@12@@Z @ 0x18028183C (--$-4UIWICBitmapFrameDecode@@@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComP.c)
 */

__int64 __fastcall s_DecodeDataIntoBitmap(const unsigned __int8 *a1, int a2, int a3, struct IWICBitmapSource **a4)
{
  HRESULT v8; // ebx
  LPVOID v9; // rdi
  LPVOID v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rax
  LPVOID v13; // rdi
  __int64 v15; // [rsp+40h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-31h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h] BYREF
  __int64 v18; // [rsp+58h] [rbp-21h] BYREF
  int v19; // [rsp+60h] [rbp-19h] BYREF
  struct IWICBitmapSource *v20; // [rsp+68h] [rbp-11h] BYREF
  __int64 v21; // [rsp+70h] [rbp-9h] BYREF
  __int64 v22; // [rsp+78h] [rbp-1h] BYREF
  __int64 v23; // [rsp+80h] [rbp+7h] BYREF
  __int64 v24; // [rsp+88h] [rbp+Fh]

  v22 = 0LL;
  v20 = 0LL;
  ppv = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  v17 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
  if ( v8 >= 0 )
  {
    v9 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, &v18);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, const unsigned __int8 *, _QWORD))(*(_QWORD *)v18 + 128LL))(
             v18,
             a1,
             (unsigned int)(a2 * a3));
      if ( v8 >= 0 )
      {
        v10 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL))(
               v10,
               v18,
               0LL,
               0LL,
               &v21);
        if ( v8 >= 0 )
        {
          v11 = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 104LL))(v11, 0LL, &v17);
          if ( v8 >= 0 )
          {
            Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFrameDecode>((__int64 *)&v20, &v17);
            v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 32LL))(v17, &v23);
            if ( v8 >= 0 )
            {
              v12 = v23 - *(_QWORD *)&GUID_WICPixelFormat32bppPBGRA.Data1;
              if ( v23 == *(_QWORD *)&GUID_WICPixelFormat32bppPBGRA.Data1 )
                v12 = v24 - *(_QWORD *)GUID_WICPixelFormat32bppPBGRA.Data4;
              if ( v12 )
              {
                v15 = 0LL;
                v13 = ppv;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
                v8 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v13 + 80LL))(v13, &v15);
                if ( v8 >= 0 )
                {
                  v19 = 0;
                  if ( (*(int (__fastcall **)(__int64, __int64 *, GUID *, int *))(*(_QWORD *)v15 + 72LL))(
                         v15,
                         &v23,
                         &GUID_WICPixelFormat32bppPBGRA,
                         &v19) >= 0
                    && v19 )
                  {
                    v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v15 + 64LL))(
                           v15,
                           v17,
                           &GUID_WICPixelFormat32bppPBGRA,
                           0LL,
                           0LL,
                           0LL,
                           0);
                    if ( v8 >= 0 )
                    {
                      Microsoft::WRL::ComPtr<IShellItem>::operator=<IShellItem2>((__int64 *)&v20, v15);
                      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
                      *a4 = v20;
                    }
                  }
                  else
                  {
                    v8 = -2147024809;
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)v8;
}
