/*
 * XREFs of ?_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z @ 0x180503204
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180277538 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EncodeBitmapAsJpeg@CTranscodedImage@@KAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIPEBGIM@Z @ 0x180502C70 (-_EncodeBitmapAsJpeg@CTranscodedImage@@KAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIPEBGIM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTranscodedImage::_ReencodeTranscodedAsJpeg(CTranscodedImage *this, const unsigned __int16 *a2)
{
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  struct IWICImagingFactory *v6; // rdi
  HRESULT (__stdcall *CreateDecoderFromStream)(IWICImagingFactory *, IStream *, const GUID *, WICDecodeOptions, IWICBitmapDecoder **); // rbx
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  int v11; // eax
  struct IWICImagingFactory *v12; // rdi
  HRESULT (__stdcall *CreateFormatConverter)(IWICImagingFactory *, IWICFormatConverter **); // rbx
  int v14; // eax
  __int64 v15; // rdx
  struct IWICImagingFactory *v16; // rdi
  HRESULT (__stdcall *CreateBitmapFromSource)(IWICImagingFactory *, IWICBitmapSource *, WICBitmapCreateCacheOption, IWICBitmap **); // rbx
  float *i; // rbx
  float v19; // xmm6_4
  unsigned int ppstm; // [rsp+30h] [rbp-31h]
  struct IWICBitmapSource *v22; // [rsp+48h] [rbp-19h] BYREF
  IStream *v23; // [rsp+50h] [rbp-11h] BYREF
  __int64 v24; // [rsp+58h] [rbp-9h] BYREF
  int v25[2]; // [rsp+60h] [rbp-1h] BYREF
  __int64 v26; // [rsp+68h] [rbp+7h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+70h] [rbp+Fh] BYREF
  unsigned int v28; // [rsp+78h] [rbp+17h] BYREF
  unsigned int v29; // [rsp+7Ch] [rbp+1Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6C,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_27;
  }
  v22 = 0LL;
  v29 = 0;
  v28 = 0;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v5 = SHCreateStreamOnFileEx(a2, 0x20u, 0x80u, 0, 0LL, &v23);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD74,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5);
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    goto LABEL_27;
  }
  *(_QWORD *)v25 = 0LL;
  v6 = ppv;
  CreateDecoderFromStream = ppv->lpVtbl->CreateDecoderFromStream;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  v8 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, IStream *, _QWORD, _QWORD, int *))CreateDecoderFromStream)(
         v6,
         v23,
         0LL,
         0LL,
         v25);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD76,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
    goto LABEL_5;
  }
  v26 = 0LL;
  v9 = *(_QWORD *)v25;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(**(_QWORD **)v25 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v11 = v10(v9, 0LL, &v26);
  v4 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD78,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_8;
  }
  v24 = 0LL;
  v12 = ppv;
  CreateFormatConverter = ppv->lpVtbl->CreateFormatConverter;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v14 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))CreateFormatConverter)(v12, &v24);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 3451LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_11;
  }
  ppstm = 0;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, _QWORD))(*(_QWORD *)v24 + 64LL))(
          v24,
          v26,
          &GUID_WICPixelFormat24bppBGR,
          0LL,
          0LL);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 3452LL;
    goto LABEL_14;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v29, &v28);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 3453LL;
    goto LABEL_14;
  }
  v16 = ppv;
  CreateBitmapFromSource = ppv->lpVtbl->CreateBitmapFromSource;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v14 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64, __int64, struct IWICBitmapSource **))CreateBitmapFromSource)(
          v16,
          v24,
          2LL,
          &v22);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 3454LL;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  for ( i = (float *)&`CTranscodedImage::_ReencodeTranscodedAsJpeg'::`2'::c_qualitySteps; i != (float *)&unk_18067F52C; ++i )
  {
    v19 = *i;
    if ( (int)CTranscodedImage::_EncodeBitmapAsJpeg(ppv, v22, v29, v28, a2, ppstm, *i) >= 0 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0xD85,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        0LL,
        (__int64)"JPEG fallback succeeded at quality %.2f",
        COERCE_CONST_CHAR_(v19));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v4 = 0;
      goto LABEL_27;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v4 = -2147024673;
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
