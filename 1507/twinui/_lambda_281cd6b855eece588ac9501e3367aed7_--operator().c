/*
 * XREFs of _lambda_281cd6b855eece588ac9501e3367aed7_::operator() @ 0x1802E5B80
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_281cd6b855eece588ac9501e3367aed7_@@@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_281cd6b855eece588ac9501e3367aed7_@@AEBIAEAV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@@Z @ 0x1802E5154 (--$s_EnumAdaptor@V_lambda_281cd6b855eece588ac9501e3367aed7_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 * Callees:
 *     ?FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z @ 0x18000CAF4 (-FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z @ 0x1801BC6FC (-Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z.c)
 *     ?PaintBorder@CFakeTileHost@@IEAAXPEAUHDC__@@PEBUtagRECT@@IK@Z @ 0x180303C68 (-PaintBorder@CFakeTileHost@@IEAAXPEAUHDC__@@PEBUtagRECT@@IK@Z.c)
 *     ?PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z @ 0x180324D04 (-PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z.c)
 *     ?PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z @ 0x18051E208 (-PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z.c)
 */

char __fastcall lambda_281cd6b855eece588ac9501e3367aed7_::operator()(__int64 *a1, unsigned int a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r9
  CFakeTileHost *v10; // rcx
  unsigned int v11; // r9d
  struct tagSIZE *v13; // [rsp+20h] [rbp-79h]
  struct tagRECT *v14; // [rsp+30h] [rbp-69h] BYREF
  __int64 v15; // [rsp+38h] [rbp-61h] BYREF
  HDC h[2]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v17[8]; // [rsp+50h] [rbp-49h] BYREF
  int v18; // [rsp+58h] [rbp-41h] BYREF
  __int64 v19; // [rsp+60h] [rbp-39h]
  __int64 v20; // [rsp+68h] [rbp-31h]
  int v21; // [rsp+70h] [rbp-29h]
  int v22; // [rsp+74h] [rbp-25h]
  int v23; // [rsp+78h] [rbp-21h]
  int v24; // [rsp+7Ch] [rbp-1Dh]
  int v25; // [rsp+80h] [rbp-19h]
  int v26; // [rsp+84h] [rbp-15h]
  __int64 v27; // [rsp+88h] [rbp-11h]
  HDC__ v28[4]; // [rsp+90h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+A0h] [rbp+7h] BYREF

  (*(void (__fastcall **)(__int64, struct tagRECT **, _BYTE *))(*(_QWORD *)*a3 + 112LL))(*a3, &v14, v17);
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v25 = 0;
  v27 = 0LL;
  v23 = -1;
  v24 = -1;
  v6 = *a1;
  *(_OWORD *)&v28[0].unused = 0LL;
  v22 = 1;
  v26 = 1;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *, _QWORD))(**(_QWORD **)(v6 + 200) + 32LL))(
         *(_QWORD *)(v6 + 200),
         a2,
         1LL,
         &v18,
         0LL) >= 0
    && Geometry::CRect::Intersects(&v28[0].unused, *(const struct tagRECT **)a1[1]) )
  {
    v7 = *a1;
    if ( *(_BYTE *)(*a1 + 252) )
    {
      *(_OWORD *)h = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, HDC *))(**(_QWORD **)(v7 + 208) + 560LL))(
             *(_QWORD *)(v7 + 208),
             *(_QWORD *)(v7 + 256),
             a2,
             0LL,
             h) >= 0 )
      {
        v28[0].unused = (int)(float)(*(float *)h + 0.5);
        v28[1].unused = (int)(float)(*((float *)h + 1) + 0.5);
        v28[2].unused = (int)(float)(*(float *)&h[1] + 0.5);
        v28[3].unused = (int)(float)(*((float *)&h[1] + 1) + 0.5);
      }
    }
    v15 = 0LL;
    v8 = *a3;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 120LL))(v8, &v15);
    if ( !v15 || v21 == 3 )
    {
      BitmapHelpers::FillWithSolidColor(*(HDC *)a1[2], &v28[0].unused, (const struct tagRECT *)(unsigned int)v14);
    }
    else
    {
      PaintLightedRect(*(HDC *)a1[2], (const struct tagRECT *)v28, (unsigned int)v14, *(_BYTE *)a1[3]);
      v9 = *a1;
      rc = (tagRECT)_mm_load_si128((const __m128i *)v28);
      InflateRect(
        &rc,
        (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8)) - *(_DWORD *)(v9 + 244) - _mm_cvtsi128_si32((__m128i)rc))
      / -2,
        (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 12))
       - *(_DWORD *)(v9 + 248)
       - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 4)))
      / -2);
      if ( (*(int (__fastcall **)(__int64, HDC *))(*(_QWORD *)v15 + 24LL))(v15, h) >= 0 )
      {
        LOBYTE(v13) = -1;
        BitmapHelpers::PaintBitmap(
          *(HDC *)a1[2],
          h[0],
          (HBITMAP)&rc,
          (const struct tagRECT *)(*a1 + 244),
          v13,
          (unsigned __int8)v28);
      }
    }
    v11 = *(_DWORD *)a1[4];
    if ( v11 )
      CFakeTileHost::PaintBorder(v10, *(HDC *)a1[2], (const struct tagRECT *)v28, v11, *(_DWORD *)a1[5]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return 1;
}
