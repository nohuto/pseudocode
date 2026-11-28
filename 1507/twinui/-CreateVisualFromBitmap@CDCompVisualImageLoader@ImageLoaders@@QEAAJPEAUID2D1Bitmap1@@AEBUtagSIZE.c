/*
 * XREFs of ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x18056D5A0
 * Callers:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18056C27C (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
        ImageLoaders::CDCompVisualImageLoader *this,
        struct ID2D1Bitmap1 *a2,
        const struct tagSIZE *a3,
        struct IDCompositionVisual **a4)
{
  __int64 v5; // rdi
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdi
  char v11; // r15
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rdi
  float cx; // xmm0_4
  __m128i v21; // xmm1
  struct IDCompositionVisual *v22; // rax
  __int64 v24; // [rsp+30h] [rbp-39h] BYREF
  struct IDCompositionVisual *v25; // [rsp+38h] [rbp-31h] BYREF
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  __int64 v27; // [rsp+48h] [rbp-21h] BYREF
  int v28; // [rsp+50h] [rbp-19h] BYREF
  int v29; // [rsp+54h] [rbp-15h]
  struct ID2D1Bitmap1 *v30; // [rsp+58h] [rbp-11h]
  __int128 v31; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v30 = a2;
  *a4 = 0LL;
  v5 = *((_QWORD *)this + 2);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v25);
  v8 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual **))(*(_QWORD *)v5 + 56LL))(v5, &v25);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = *((_QWORD *)this + 2);
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    v11 = 1;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64 *))(*(_QWORD *)v10 + 64LL))(
            v10,
            (unsigned int)a3->cx,
            (unsigned int)a3->cy,
            87LL,
            1,
            &v24);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x81,
        (__int64)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        (const char *)(unsigned int)v12);
LABEL_16:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      goto LABEL_17;
    }
    v26 = 0LL;
    v13 = v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v13 + 24LL))(
            v13,
            0LL,
            &GUID_cafcb56c_6ac3_4889_bf47_9e23bbd260ec,
            &v26,
            &v28);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x86,
        (__int64)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        (const char *)(unsigned int)v14);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_16;
    }
    v27 = 0LL;
    v15 = *((_QWORD *)this + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 496LL))(v15, v26, 0LL, &v27);
    v9 = v16;
    if ( v16 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 592LL))(*((_QWORD *)this + 1), v27);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 384LL))(*((_QWORD *)this + 1));
      v18 = *((_QWORD *)this + 1);
      v31 = 0uLL;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 376LL))(v18, &v31);
      v19 = *((_QWORD *)this + 1);
      cx = (float)a3->cx;
      *(float *)&v31 = (float)v28;
      v21 = _mm_cvtsi32_si128(a3->cy);
      *((float *)&v31 + 2) = cx + (float)v28;
      *((float *)&v31 + 1) = (float)v29;
      *((float *)&v31 + 3) = _mm_cvtepi32_ps(v21).m128_f32[0] + (float)v29;
      (*(void (__fastcall **)(__int64, struct ID2D1Bitmap1 *, __int128 *))(*(_QWORD *)v19 + 208LL))(v19, v30, &v31);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 392LL))(
        *((_QWORD *)this + 1),
        0LL,
        0LL);
      v11 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24);
      v16 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)v25 + 120LL))(v25, v24);
      v9 = v16;
      if ( v16 >= 0 )
      {
        v22 = v25;
        v25 = 0LL;
        v9 = 0;
        *a4 = v22;
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24);
        goto LABEL_15;
      }
      v17 = 153LL;
    }
    else
    {
      v17 = 139LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x7C,
    (__int64)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
    (const char *)(unsigned int)v8);
LABEL_17:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v25);
  return v9;
}
