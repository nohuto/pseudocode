/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z
 * Callees:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

bool __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperHelper(
        CWallpaperRenderer *this,
        HBITMAP a2,
        __m128i *a3,
        HBITMAP *a4)
{
  __m128i v7; // xmm6
  __m128i v8; // xmm7
  bool v9; // r13
  int v10; // r12d
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rsi
  HDC v13; // r14
  __m128i v14; // xmm6
  int v15; // ebx
  int v16; // r15d
  HBITMAP CompatibleBitmap; // rax
  LONG v18; // ebx
  int SystemMetrics; // eax
  LONG v20; // r15d
  int v21; // ebx
  int v22; // eax
  LONG top; // r9d
  LONG cy; // ecx
  int v25; // r12d
  int i; // r15d
  int j; // ebx
  BOOL v28; // eax
  int y1; // r11d
  int x1; // edi
  int v31; // edx
  int v32; // eax
  int v33; // eax
  int v34; // r15d
  int v35; // eax
  int v36; // edx
  int v37; // eax
  int v38; // eax
  int v39; // ebx
  int v40; // eax
  int v41; // r8d
  int v42; // edx
  int y; // [rsp+58h] [rbp-59h] BYREF
  int x; // [rsp+5Ch] [rbp-55h] BYREF
  HGDIOBJ h; // [rsp+60h] [rbp-51h]
  HGDIOBJ v47; // [rsp+68h] [rbp-49h]
  RECT pv[2]; // [rsp+70h] [rbp-41h] BYREF
  RECT rc; // [rsp+90h] [rbp-21h] BYREF

  h = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    1u,
    0);
  v7 = _mm_loadl_epi64((const __m128i *)&a3->m128i_u64[1]);
  v8 = _mm_loadl_epi64(a3);
  v9 = 0;
  v10 = 5;
  if ( !*((_BYTE *)this + 48) )
  {
    v10 = *((_DWORD *)this + 6);
  }
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v47 = SelectObject(CompatibleDC, a2);
    if ( v47 )
    {
      memset(pv, 0, sizeof(pv));
      if ( GetObjectW(a2, 32, pv) == 32 )
      {
        x = 0;
        y = 0;
        CWallpaperRenderer::_GetOffsetAndTileMode((__int64)this, a3, (__int64)pv, v10, 0, &x, &y);
        v13 = CreateCompatibleDC(0LL);
        if ( v13 )
        {
          v14 = _mm_sub_epi32(v7, _mm_move_epi64(v8));
          v15 = _mm_cvtsi128_si32(v14);
          v16 = _mm_cvtsi128_si32(_mm_srli_si128(v14, 4));
          CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v15, v16);
          *(_QWORD *)h = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            h = SelectObject(v13, CompatibleBitmap);
            if ( h )
            {
              *(_QWORD *)&rc.left = 0LL;
              *(_QWORD *)&rc.right = v14.m128i_i64[0];
              FillRect(v13, &rc, (HBRUSH)2);
              if ( v10 == 1 )
              {
                v18 = a3->m128i_i32[0];
                SystemMetrics = GetSystemMetrics(76);
                v20 = a3->m128i_i32[1];
                v21 = v18 - SystemMetrics;
                v22 = GetSystemMetrics(77);
                top = pv[0].top;
                cy = pv[0].right;
                v25 = a3->m128i_i32[0] - v21 % pv[0].top;
                for ( i = v20 - (v20 - v22) % pv[0].right; i < a3->m128i_i32[3]; i += cy )
                {
                  for ( j = v25; j < a3->m128i_i32[2]; j += pv[0].top )
                  {
                    v28 = BitBlt(v13, j - a3->m128i_i32[0], i - a3->m128i_i32[1], top, cy, hdcSrc, 0, 0, 0xCC0020u);
                    top = pv[0].top;
                    cy = pv[0].right;
                    v9 = v28;
                  }
                }
              }
              else if ( v10 == 5 )
              {
                v9 = BitBlt(
                       v13,
                       x - a3->m128i_i32[0],
                       y - a3->m128i_i32[1],
                       pv[0].top,
                       pv[0].right,
                       hdcSrc,
                       0,
                       0,
                       0xCC0020u);
              }
              else
              {
                if ( y >= 0 )
                {
                  y1 = 0;
                }
                else
                {
                  y1 = -y;
                }
                if ( x >= 0 )
                {
                  x1 = 0;
                }
                else
                {
                  x1 = -x;
                }
                v31 = 0;
                if ( y > 0 )
                {
                  v31 = y;
                }
                v32 = 0;
                if ( y < 0 )
                {
                  v32 = y;
                }
                if ( v16 - v31 >= pv[0].right + v32 )
                {
                  v35 = 0;
                  if ( y < 0 )
                  {
                    v35 = y;
                  }
                  v34 = v35 + pv[0].right;
                }
                else
                {
                  v33 = 0;
                  if ( y > 0 )
                  {
                    v33 = y;
                  }
                  v34 = v16 - v33;
                }
                v36 = 0;
                if ( x > 0 )
                {
                  v36 = x;
                }
                v37 = 0;
                if ( x < 0 )
                {
                  v37 = x;
                }
                if ( v15 - v36 >= pv[0].top + v37 )
                {
                  v40 = 0;
                  if ( x < 0 )
                  {
                    v40 = x;
                  }
                  v39 = v40 + pv[0].top;
                }
                else
                {
                  v38 = 0;
                  if ( x > 0 )
                  {
                    v38 = x;
                  }
                  v39 = v15 - v38;
                }
                v41 = 0;
                if ( y > 0 )
                {
                  v41 = y;
                }
                v42 = 0;
                if ( x > 0 )
                {
                  v42 = x;
                }
                if ( BitBlt(v13, v42, v41, v39, v34, hdcSrc, x1, y1, 0xCC0020u) )
                {
                  v9 = 1;
                }
              }
              SelectObject(v13, h);
            }
          }
          DeleteObject(v13);
        }
      }
      SelectObject(hdcSrc, v47);
    }
    DeleteDC(hdcSrc);
  }
  return v9;
}
