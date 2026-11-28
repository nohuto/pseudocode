/*
 * XREFs of ?LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AEAAJPEAUIWICBitmapDecoder@@PEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18056DA8C
 * Callers:
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18056D9AC (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::LoadBitmapHelper(
        ImageLoaders::CDCompVisualImageLoader *this,
        struct IWICBitmapDecoder *a2,
        struct tagSIZE *a3,
        struct ID2D1Bitmap1 **a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  struct ID2D1Bitmap1 *v15; // rax
  struct ID2D1Bitmap1 *v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v20; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  v18[0] = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  v8 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, __int64 *))a2->lpVtbl->GetFrame)(a2, 0LL, v18);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v22 = 0LL;
    v10 = *(_QWORD **)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v10 + 80LL))(v10, &v22);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 100LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        (const char *)(unsigned int)v11);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_16;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v22 + 64LL))(
            v22,
            v18[0],
            &GUID_WICPixelFormat32bppPBGRA,
            0LL,
            0LL,
            0LL,
            1);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 101LL;
      goto LABEL_7;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct ID2D1Bitmap1 **))(**((_QWORD **)this + 1) + 464LL))(
            *((_QWORD *)this + 1),
            v22,
            0LL,
            &v17);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v22 + 24LL))(
              v22,
              &v20,
              &v21);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v18[1] = __PAIR64__(v21, v20);
        *a3 = (struct tagSIZE)__PAIR64__(v21, v20);
        v15 = v17;
        v17 = 0LL;
        v9 = 0;
        *a4 = v15;
        goto LABEL_14;
      }
      v14 = 110LL;
    }
    else
    {
      v14 = 105LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      (const char *)(unsigned int)v13);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x60,
    (__int64)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
    (const char *)(unsigned int)v8);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  return v9;
}
