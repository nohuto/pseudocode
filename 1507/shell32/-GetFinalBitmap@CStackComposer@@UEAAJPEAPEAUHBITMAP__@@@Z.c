/*
 * XREFs of ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804E53E0
 * Callers:
 *     <none>
 * Callees:
 *     Create32BitHBITMAP @ 0x18006A334 (Create32BitHBITMAP.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x1800EE6B0 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x1800EE6D8 (--0CGraphicsInit@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1802941BC (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1802DEF90 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ??0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z @ 0x1804E52B0 (--0Pen@Gdiplus@@QEAA@AEBVColor@1@M@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804E57CC (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x1804E5954 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 *     ?SetSmoothingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4SmoothingMode@2@@Z @ 0x1804E5EAC (-SetSmoothingMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4SmoothingMode@2@@Z.c)
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x1804E5EDC (-_Sort@CStackComposer@@AEAAHXZ.c)
 */

__int64 __fastcall CStackComposer::GetFinalBitmap(WCHAR *this, HBITMAP *a2)
{
  HBITMAP *v2; // r14
  HDC v4; // rdi
  signed int v5; // ebx
  HBITMAP v6; // r13
  HGDIOBJ v7; // rax
  void *v8; // r12
  int v9; // eax
  int v10; // r15d
  __int64 v11; // r14
  HDC v12; // rax
  int v13; // r13d
  HDC v14; // rdi
  WCHAR *v15; // r12
  HBITMAP v16; // rdx
  int v17; // eax
  LONG v19[2]; // [rsp+40h] [rbp-69h] BYREF
  struct tagSIZE v20; // [rsp+48h] [rbp-61h] BYREF
  HBITMAP *v21; // [rsp+50h] [rbp-59h]
  HGDIOBJ ho; // [rsp+58h] [rbp-51h] BYREF
  HGDIOBJ h; // [rsp+60h] [rbp-49h] BYREF
  _QWORD v24[2]; // [rsp+68h] [rbp-41h] BYREF
  HDC CompatibleDC; // [rsp+78h] [rbp-31h]
  HGDIOBJ v26; // [rsp+80h] [rbp-29h]
  _BYTE v27[8]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v28[2]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v29[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v30[2]; // [rsp+B0h] [rbp+7h] BYREF

  v2 = a2;
  v21 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &DataLayer_StackThumbnails_Rendering_Start);
  *v2 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v4 = CompatibleDC;
  v5 = CompatibleDC == 0LL ? 0x80004005 : 0;
  if ( CompatibleDC )
  {
    v20.cx = 256;
    v20.cy = 256;
    v5 = Create32BitHBITMAP(CompatibleDC, (LONG *)&v20, 0LL, (HBITMAP *)&h);
    if ( v5 >= 0 )
    {
      v6 = (HBITMAP)h;
      v7 = SelectObject(v4, h);
      v30[1] = v20;
      v8 = v7;
      v26 = v7;
      v30[0] = 0LL;
      SHFillRectClr(v4, v30, 0xFFFFFFFFLL);
      v5 = -2147024809;
      CGraphicsInit::CGraphicsInit((CGraphicsInit *)v27);
      v9 = CStackComposer::_Sort((CStackComposer *)this);
      v10 = v9;
      if ( v9 >= 0 )
      {
        if ( !*((_DWORD *)this + 26) && (v11 = v9, *(_DWORD *)&this[12 * v9 + 8])
          || (v11 = v9, v5 = RenderIcon((SHSTOCKICONID)*(_DWORD *)&this[2 * v9 + 42], this + 170, v4, v20), v5 >= 0) )
        {
          Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)v24, v4);
          Gdiplus::Graphics::SetInterpolationMode((__int64)v24);
          Gdiplus::Graphics::SetSmoothingMode(v24);
          v19[0] = 256;
          v19[1] = 256;
          v5 = Create32BitHBITMAP(v4, v19, 0LL, (HBITMAP *)&ho);
          if ( v5 >= 0 )
          {
            v19[0] = *((_DWORD *)this + 24) | 0xFF000000;
            Gdiplus::Pen::Pen(
              (Gdiplus::Pen *)v29,
              (const struct Gdiplus::Color *)v19,
              (float)(*((_DWORD *)this + 25) >> 1));
            v19[0] = *((_DWORD *)this + 24) | 0x80000000;
            Gdiplus::Pen::Pen((Gdiplus::Pen *)v28, (const struct Gdiplus::Color *)v19, (float)*((int *)this + 25));
            v12 = CreateCompatibleDC(v4);
            if ( v12 )
            {
              v5 = 0;
              v13 = 3 * v10;
              v14 = v12;
              v15 = &this[8 * v11 + 4 + 4 * v11];
              do
              {
                if ( v10 < 0 )
                  break;
                if ( *((_DWORD *)v15 + 2) )
                {
                  v16 = (HBITMAP)*((_QWORD *)this + 14);
                  if ( v16 )
                    continue;
                }
                v16 = *(HBITMAP *)v15;
                v17 = RenderLayer(
                        (struct MATRIXDATA *)&this[36 * v11 + 62 + 4 * v13],
                        v16,
                        (struct Gdiplus::Graphics *)v24,
                        (struct Gdiplus::Pen *)v29,
                        (struct Gdiplus::Pen *)v28,
                        v14,
                        (HBITMAP)ho);
                --v10;
                v13 -= 3;
                v15 -= 12;
                v5 = v17;
              }
              while ( v17 >= 0 );
              DeleteDC(v14);
              v4 = CompatibleDC;
              v6 = (HBITMAP)h;
              v8 = v26;
            }
            else
            {
              v5 = -2147467259;
            }
            DeleteObject(ho);
            GdipDeletePen(v28[0]);
            GdipDeletePen(v29[0]);
          }
          GdipDeleteGraphics(v24[0]);
          if ( v5 >= 0 )
            v5 = RenderIcon((SHSTOCKICONID)*((_DWORD *)this + 20), this + 430, v4, v20);
        }
        v2 = v21;
      }
      SelectObject(v4, v8);
      if ( v5 < 0 )
        DeleteObject(v6);
      else
        *v2 = v6;
      CGraphicsInit::~CGraphicsInit((CGraphicsInit *)v27);
    }
    DeleteDC(v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &DataLayer_StackThumbnails_Rendering_Stop);
  return (unsigned int)v5;
}
