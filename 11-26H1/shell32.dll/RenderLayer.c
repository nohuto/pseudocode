/*
 * XREFs of ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ??0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z
 *     ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z
 *     ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RenderLayer(
        struct MATRIXDATA *a1,
        HBITMAP a2,
        struct Gdiplus::Graphics *a3,
        struct Gdiplus::Pen *a4,
        struct Gdiplus::Pen *a5,
        HDC hdc,
        HGDIOBJ h)
{
  int v9; // r13d
  struct tagRGBQUAD *v10; // rbx
  __int64 v11; // rcx
  unsigned int i; // edx
  HDC CompatibleDC; // rbx
  unsigned int v14; // r15d
  int v15; // esi
  int v16; // r14d
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  int v25; // ebx
  int hDest; // [rsp+20h] [rbp-D1h]
  __int64 hDesta; // [rsp+20h] [rbp-D1h]
  __int64 hDestb; // [rsp+20h] [rbp-D1h]
  HDC hdcSrc; // [rsp+28h] [rbp-C9h]
  HDC hdcSrca; // [rsp+28h] [rbp-C9h]
  BLENDFUNCTION v32[2]; // [rsp+60h] [rbp-91h] BYREF
  HGDIOBJ v33; // [rsp+68h] [rbp-89h]
  HGDIOBJ v34; // [rsp+70h] [rbp-81h]
  __int128 pv; // [rsp+78h] [rbp-79h] BYREF
  struct tagRGBQUAD *v36[2]; // [rsp+88h] [rbp-69h]
  struct MATRIXDATA *v37; // [rsp+98h] [rbp-59h]
  __int64 *v38; // [rsp+A0h] [rbp-51h]
  __int64 *v39; // [rsp+A8h] [rbp-49h]
  int v40[4]; // [rsp+B0h] [rbp-41h] BYREF
  __int128 v41; // [rsp+C0h] [rbp-31h]
  __m128i si128; // [rsp+D0h] [rbp-21h] BYREF

  v38 = (__int64 *)a4;
  v37 = a1;
  v39 = (__int64 *)a5;
  pv = 0LL;
  *(_OWORD *)v36 = 0LL;
  v9 = 0;
  GetObjectW(a2, 32, &pv);
  v10 = v36[1];
  if ( !DIBSectionUtil::HasPartialAlpha(DWORD1(pv), DWORD2(pv), v36[1]) )
  {
    v9 = 1;
    v32[0] = 0;
    if ( (int)ULongLongToUInt(DWORD2(pv) * (unsigned __int64)DWORD1(pv), (unsigned int *)&v32[0].BlendOp) >= 0 )
    {
      v11 = 0LL;
      for ( i = (unsigned int)v32[0]; (unsigned int)v11 < i; v11 = (unsigned int)(v11 + 1) )
      {
        v10[v11].rgbReserved = -1;
      }
    }
  }
  CompatibleDC = CreateCompatibleDC(hdc);
  if ( CompatibleDC )
  {
    v34 = SelectObject(hdc, a2);
    v33 = SelectObject(CompatibleDC, h);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    SHFillRectClr((__int64)CompatibleDC, (__int64)&si128, 0xFFFFFFFFLL);
    if ( SDWORD1(pv) >= 256 || SDWORD2(pv) >= 256 )
    {
      v15 = DWORD1(pv);
      v16 = DWORD2(pv);
      BitBlt(CompatibleDC, 256 - DWORD1(pv), 256 - DWORD2(pv), SDWORD1(pv), SDWORD2(pv), hdc, 0, 0, 0xCC0020u);
    }
    else
    {
      if ( SDWORD1(pv) >= SDWORD2(pv) )
      {
        v16 = (DWORD2(pv) << 8) / SDWORD1(pv);
        v15 = 256;
      }
      else
      {
        v15 = (DWORD1(pv) << 8) / SDWORD2(pv);
        v16 = 256;
      }
      v32[0] = (BLENDFUNCTION)16711680;
      GdiAlphaBlend(
        CompatibleDC,
        256 - v15,
        256 - v16,
        v15,
        v16,
        hdc,
        0,
        0,
        SDWORD1(pv),
        SDWORD2(pv),
        (BLENDFUNCTION)16711680);
    }
    v33 = SelectObject(CompatibleDC, v33);
    SelectObject(hdc, v34);
    DeleteDC(CompatibleDC);
    *(_QWORD *)&v32[0].BlendOp = 0LL;
    GdipCreateMatrix((__int64)v32);
    v17 = *(_QWORD *)&v32[0].BlendOp;
    v34 = *(HGDIOBJ *)&v32[0].BlendOp;
    GdipScaleMatrix(*(__int64 *)&v32[0].BlendOp, v18, v19, 0LL);
    GdipShearMatrix(v17, v20, v21, 1LL);
    GdipTranslateMatrix(v17, v22, v23, 1LL);
    v24 = GdipSetWorldTransform(*(_QWORD *)a3, v17);
    if ( v24 )
    {
      *((_DWORD *)a3 + 2) = v24;
    }
    *(_OWORD *)v40 = 0LL;
    v41 = 0LL;
    GetObjectW(v33, 32, v40);
    Gdiplus::Bitmap::Bitmap(
      (Gdiplus::Bitmap *)&si128,
      v40[1],
      v40[2],
      -v40[3],
      hDest,
      (unsigned __int8 *)(*((_QWORD *)&v41 + 1) + v40[3] * (v40[2] - 1)));
    Gdiplus::Graphics::DrawImage((__int64)a3, (__int64)&si128);
    v25 = *((_DWORD *)a3 + 2);
    *((_DWORD *)a3 + 2) = 0;
    v14 = v25 != 0 ? 0x80004005 : 0;
    GdipDisposeImage(si128.m128i_i64[1]);
    GdipDeleteMatrix((__int64)v34);
    if ( !v25 && v9 )
    {
      LODWORD(hdcSrc) = v16;
      LODWORD(hDesta) = v15;
      Gdiplus::Graphics::DrawRectangle(
        (__int64)a3,
        v38,
        (unsigned int)(256 - v15),
        (unsigned int)(256 - v16),
        hDesta,
        (__int64)hdcSrc);
      LODWORD(hdcSrca) = v16;
      LODWORD(hDestb) = v15;
      Gdiplus::Graphics::DrawRectangle(
        (__int64)a3,
        v39,
        (unsigned int)(256 - v15),
        (unsigned int)(256 - v16),
        hDestb,
        (__int64)hdcSrca);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v14;
}
