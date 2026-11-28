/*
 * XREFs of ?CropAndScaleBitmap@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAU2@@Z @ 0x18032444C
 * Callers:
 *     ?GetBitmap@CTileImage@@UEAAJUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x180315DD0 (-GetBitmap@CTileImage@@UEAAJUtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180112628 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_ScaleAndCrop@BitmapHelpers@@YAJPEAUHBITMAP__@@AEBUCRect@Geometry@@1_NPEAPEAU2@@Z @ 0x180324F08 (-s_ScaleAndCrop@BitmapHelpers@@YAJPEAUHBITMAP__@@AEBUCRect@Geometry@@1_NPEAPEAU2@@Z.c)
 */

__int64 __fastcall BitmapHelpers::CropAndScaleBitmap(
        BitmapHelpers *this,
        struct ISharedBitmap *a2,
        struct tagSIZE a3,
        struct ISharedBitmap **a4)
{
  HRESULT Instance; // edi
  __int64 v7; // rax
  float v8; // xmm1_4
  float v9; // xmm2_4
  bool v10; // bl
  __m128i v11; // xmm1
  int v12; // r8d
  int v13; // ecx
  int v14; // eax
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  int unused; // r8d
  int v18; // edx
  const struct Geometry::CRect *v19; // r9
  __int64 v20; // rsi
  __int64 v21; // rax
  HBITMAP *v23; // [rsp+28h] [rbp-48h]
  HBITMAP__ ppv[4]; // [rsp+30h] [rbp-40h] BYREF
  HBITMAP v25; // [rsp+40h] [rbp-30h] BYREF
  void **v26; // [rsp+48h] [rbp-28h] BYREF
  bool v27[8]; // [rsp+50h] [rbp-20h] BYREF
  int v28[2]; // [rsp+58h] [rbp-18h] BYREF
  struct ISharedBitmap *v29; // [rsp+60h] [rbp-10h]
  unsigned int v31; // [rsp+B0h] [rbp+40h] BYREF
  struct ISharedBitmap *v32; // [rsp+B8h] [rbp+48h] BYREF

  **(_QWORD **)&a3 = 0LL;
  v32 = 0LL;
  if ( !(_DWORD)a2 || !HIDWORD(a2) )
    return (unsigned int)-2147024809;
  Instance = (*(__int64 (__fastcall **)(BitmapHelpers *, struct ISharedBitmap **, struct tagSIZE, struct ISharedBitmap **))(*(_QWORD *)this + 32LL))(
               this,
               &v32,
               a3,
               a4);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  if ( !(_DWORD)v32 || !HIDWORD(v32) )
    return (unsigned int)-2147024809;
  Instance = 0;
  if ( a2 == v32 )
  {
    **(_QWORD **)&a3 = this;
    (*(void (__fastcall **)(BitmapHelpers *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    v7 = *(_QWORD *)this;
    v31 = 0;
    Instance = (*(__int64 (__fastcall **)(BitmapHelpers *, HBITMAP *))(v7 + 24))(this, &v25);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(BitmapHelpers *, unsigned int *))(*(_QWORD *)this + 40LL))(this, &v31);
    *(_QWORD *)v27 = 0LL;
    v26 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    if ( Instance >= 0 )
    {
      v28[0] = 0;
      v28[1] = 0;
      v29 = a2;
      v8 = (float)(int)v32 / (float)SHIDWORD(v32);
      v9 = (float)(int)a2 / (float)SHIDWORD(a2);
      v10 = v8 != v9;
      if ( v8 < 1.0 || v9 > v8 )
      {
        v15 = *(__m128i *)Geometry::CRect::MulDiv(&ppv[0].unused, v28, (int)v32, (int)a2);
        v16 = _mm_srli_si128(v15, 8);
        *(__m128i *)&ppv[0].unused = v15;
        unused = v16.m128i_i32[1] + 1;
        if ( v16.m128i_i32[1] != v15.m128i_i32[1] )
          unused = ppv[3].unused;
        v18 = (HIDWORD(v32) + v15.m128i_i32[1] - unused) / 3;
        ppv[3].unused = v18 + unused;
        ppv[1].unused = v15.m128i_i32[1] + v18;
      }
      else
      {
        v11 = *(__m128i *)Geometry::CRect::MulDiv(&ppv[0].unused, v28, SHIDWORD(v32), SHIDWORD(a2));
        v12 = _mm_cvtsi128_si32(v11);
        v13 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
        *(__m128i *)&ppv[0].unused = v11;
        if ( v13 == v12 )
          ++v13;
        v14 = (v12 + (int)v32 - v13) / 2;
        ppv[0].unused = v14 + v12;
        ppv[2].unused = v14 + v13;
      }
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v26);
      LOBYTE(v19) = v10;
      Instance = BitmapHelpers::s_ScaleAndCrop(v25, ppv, (const struct Geometry::CRect *)v28, v19, (bool)v27, v23);
      if ( Instance >= 0 )
      {
        *(_QWORD *)&ppv[0].unused = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv[0].unused);
        Instance = CoCreateInstance(
                     &CLSID_SharedBitmap,
                     0LL,
                     1u,
                     &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
                     (LPVOID *)ppv);
        if ( Instance >= 0 )
        {
          v20 = *(_QWORD *)v27;
          *(_QWORD *)v27 = 0LL;
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)&ppv[0].unused + 48LL))(
                       *(_QWORD *)&ppv[0].unused,
                       v20,
                       v31);
          if ( Instance >= 0 )
          {
            v21 = *(_QWORD *)&ppv[0].unused;
            *(_QWORD *)&ppv[0].unused = 0LL;
            **(_QWORD **)&a3 = v21;
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv[0].unused);
      }
    }
    v26 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v26);
  }
  return (unsigned int)Instance;
}
