/*
 * XREFs of ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x18007D850
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18007D580 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetIconAsSharedBitmap@@YAJPEAUHICON__@@UtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x1801035D0 (-GetIconAsSharedBitmap@@YAJPEAUHICON__@@UtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall _ScaleBitmap(HBITMAP a1, unsigned int a2, HBITMAP *a3)
{
  HRESULT v6; // esi
  LPVOID v7; // rbx
  __int64 *v8; // rdi
  LPVOID v9; // rdi
  __int64 *v10; // r14
  __int64 *v11; // rdi
  LPVOID v12; // r15
  __int64 (__fastcall *v13)(__int64 *, _QWORD *); // rbx
  __int64 v14; // rcx
  HBITMAP v15; // r15
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64 *, GUID *, _QWORD, _QWORD, void *); // rsi
  __int64 *v19; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  void *ppvBits; // [rsp+80h] [rbp-88h] BYREF
  GUID v27; // [rsp+88h] [rbp-80h] BYREF
  BITMAPINFO pbmi; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v29[2]; // [rsp+C8h] [rbp-40h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v6 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
  if ( v6 < 0 )
    goto LABEL_31;
  v25 = 0LL;
  v20 = ppv;
  if ( ppv )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
    v7 = v20;
LABEL_4:
    v19 = 0LL;
    v6 = (*(__int64 (__fastcall **)(LPVOID, HBITMAP, _QWORD, _QWORD, __int64 **))(*(_QWORD *)v7 + 168LL))(
           v7,
           a1,
           0LL,
           0LL,
           &v19);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*v19)(
             v19,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             &v25);
    v8 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
    }
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v6 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &v20);
  if ( v6 >= 0 )
  {
    v7 = v20;
    goto LABEL_4;
  }
LABEL_8:
  v9 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 >= 0 )
  {
    v23 = 0LL;
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 88LL))(ppv, &v23);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v23 + 64LL))(
             v23,
             v25,
             a2,
             a2,
             3);
      if ( v6 >= 0 )
      {
        v24 = 0LL;
        v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v23)(
               v23,
               &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               (__int64 *)&v24);
        if ( v6 >= 0 )
        {
          v10 = v24;
          v11 = 0LL;
          v12 = ppv;
          *a3 = 0LL;
          v13 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*v10 + 32);
          v27 = GUID_WICPixelFormat32bppBGRA;
          v6 = v13(v10, v29);
          v14 = v29[0] - *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1;
          if ( v29[0] == *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1 )
            v14 = v29[1] - *(_QWORD *)v27.Data4;
          if ( v14 )
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            v6 = (*(__int64 (__fastcall **)(LPVOID, __int64 **))(*(_QWORD *)v12 + 80LL))(v12, &v19);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*v19 + 64))(
                     v19,
                     v10,
                     &v27,
                     0LL,
                     0LL,
                     0LL,
                     0);
              if ( v6 >= 0 )
              {
                v11 = v19;
                v19 = 0LL;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          }
          else
          {
            v11 = v10;
            (*(void (__fastcall **)(__int64 *))(*v10 + 8))(v10);
          }
          if ( v6 >= 0 )
          {
            *a3 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, LPVOID *))(*v11 + 24))(v11, &v21, &v20);
            if ( v6 >= 0 )
            {
              memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
              pbmi.bmiHeader.biWidth = v21;
              pbmi.bmiHeader.biSize = 40;
              pbmi.bmiHeader.biHeight = -(int)v20;
              *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
              ppvBits = 0LL;
              v15 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
              if ( v15 )
              {
                v16 = *v11;
                *(_QWORD *)v27.Data4 = __PAIR64__((unsigned int)v20, v21);
                v17 = *(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD, _QWORD, void *))(v16 + 56);
                *(_QWORD *)&v27.Data1 = 0LL;
                v6 = v17(v11, &v27, (unsigned int)(4 * v21), (unsigned int)(4 * (_DWORD)v20 * v21), ppvBits);
                if ( v6 < 0 )
                  DeleteObject(v15);
                else
                  *a3 = v15;
              }
              else
              {
                v6 = -2147024882;
              }
            }
          }
          if ( v11 )
            (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
        }
        if ( v24 )
          (*(void (__fastcall **)(__int64 *))(*v24 + 16))(v24);
      }
    }
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
LABEL_31:
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v6;
}
