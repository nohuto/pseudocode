/*
 * XREFs of ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18053BAB0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x180118444 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180136034 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x180141358 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x180177C68 (--0CGraphicsInit@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1804565D8 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z @ 0x18053B958 (--0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18053BFA0 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x18053C148 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x18053C780 (-_Sort@CStackComposer@@AEAAHXZ.c)
 */

__int64 __fastcall CStackComposer::GetFinalBitmap(WCHAR *this, HBITMAP *a2, __int64 a3)
{
  HBITMAP *v3; // r15
  HDC CompatibleDC; // rsi
  __int64 v6; // r8
  __int64 v7; // rcx
  signed int v8; // ebx
  HBITMAP v9; // r13
  HGDIOBJ v10; // rax
  int v11; // eax
  int v12; // r14d
  __int64 v13; // r15
  __int64 v14; // r12
  int v15; // eax
  int v16; // ecx
  HDC v17; // r8
  HBITMAP v18; // r12
  HBITMAP v19; // rdx
  int v20; // eax
  struct tagSIZE v22; // [rsp+40h] [rbp-59h] BYREF
  struct tagSIZE v23; // [rsp+48h] [rbp-51h] BYREF
  HGDIOBJ h; // [rsp+50h] [rbp-49h] BYREF
  HBITMAP *v25; // [rsp+58h] [rbp-41h]
  __int64 v26; // [rsp+60h] [rbp-39h] BYREF
  int v27; // [rsp+68h] [rbp-31h]
  HGDIOBJ v28; // [rsp+70h] [rbp-29h]
  _BYTE v29[8]; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v30[2]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v31[2]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v32[2]; // [rsp+A0h] [rbp+7h] BYREF

  v3 = a2;
  v25 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &DataLayer_StackThumbnails_Rendering_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  *v3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v7 = -(__int64)CompatibleDC;
  v8 = CompatibleDC == 0LL ? 0x80004005 : 0;
  if ( CompatibleDC )
  {
    h = 0LL;
    v23.cx = 256;
    v23.cy = 256;
    v8 = Create32BitHBITMAP(CompatibleDC, &v23, 0LL, (HBITMAP *)&h);
    if ( v8 >= 0 )
    {
      v9 = (HBITMAP)h;
      v10 = SelectObject(CompatibleDC, h);
      v31[1] = v23;
      v28 = v10;
      v31[0] = 0LL;
      SHFillRectClr(CompatibleDC, v31, 0xFFFFFFFFLL);
      v8 = -2147024809;
      CGraphicsInit::CGraphicsInit((CGraphicsInit *)v29);
      v11 = CStackComposer::_Sort((CStackComposer *)this);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v13 = v11;
        if ( !*((_DWORD *)this + 26) && *(_DWORD *)&this[12 * v11 + 8]
          || (v8 = RenderIcon((SHSTOCKICONID)*(_DWORD *)&this[2 * v11 + 42], this + 170, CompatibleDC, v23), v8 >= 0) )
        {
          Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v26, CompatibleDC);
          Gdiplus::Graphics::SetInterpolationMode((__int64)&v26);
          v14 = v26;
          v15 = GdipSetSmoothingMode(v26, 4LL);
          v16 = v27;
          h = 0LL;
          if ( v15 )
            v16 = v15;
          v27 = v16;
          v22.cx = 256;
          v22.cy = 256;
          v8 = Create32BitHBITMAP(CompatibleDC, &v22, 0LL, (HBITMAP *)&h);
          if ( v8 >= 0 )
          {
            v22.cx = *((_DWORD *)this + 24) | 0xFF000000;
            Gdiplus::Pen::Pen(
              (Gdiplus::Pen *)v32,
              (const struct Gdiplus::Color *)&v22,
              (float)(*((_DWORD *)this + 25) >> 1));
            v22.cx = *((_DWORD *)this + 24) | 0x80000000;
            Gdiplus::Pen::Pen((Gdiplus::Pen *)v30, (const struct Gdiplus::Color *)&v22, (float)*((int *)this + 25));
            v22 = (struct tagSIZE)CreateCompatibleDC(CompatibleDC);
            v17 = (HDC)v22;
            if ( v22 )
            {
              v18 = (HBITMAP)h;
              v8 = 0;
              do
              {
                if ( v12 < 0 )
                  break;
                if ( *(_DWORD *)&this[12 * v12 + 8] )
                {
                  v19 = (HBITMAP)*((_QWORD *)this + 14);
                  if ( v19 )
                    continue;
                }
                v19 = *(HBITMAP *)&this[12 * v12 + 4];
                v20 = RenderLayer(
                        (struct MATRIXDATA *)&this[36 * v13 + 62 + 12 * v12],
                        v19,
                        (struct Gdiplus::Graphics *)&v26,
                        (struct Gdiplus::Pen *)v32,
                        (struct Gdiplus::Pen *)v30,
                        v17,
                        v18);
                v17 = (HDC)v22;
                --v12;
                v8 = v20;
              }
              while ( v20 >= 0 );
              DeleteDC(v17);
              v14 = v26;
            }
            else
            {
              v8 = -2147467259;
            }
            DeleteObject(h);
            GdipDeletePen(v30[0]);
            GdipDeletePen(v32[0]);
          }
          GdipDeleteGraphics(v14);
          if ( v8 >= 0 )
            v8 = RenderIcon((SHSTOCKICONID)*((_DWORD *)this + 20), this + 430, CompatibleDC, v23);
        }
        v3 = v25;
      }
      SelectObject(CompatibleDC, v28);
      if ( v8 < 0 )
        DeleteObject(v9);
      else
        *v3 = v9;
      CGraphicsInit::~CGraphicsInit((CGraphicsInit *)v29);
    }
    DeleteDC(CompatibleDC);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v7,
      &DataLayer_StackThumbnails_Rendering_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  return (unsigned int)v8;
}
