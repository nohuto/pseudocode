/*
 * XREFs of ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802708F0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180117B10 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180118194 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18011841C (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1801184A4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180118500 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18022D97C (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x180268FFC (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x180270C64 (-GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x180270D1C (-GetVerticalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x180455590 (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x180455618 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1804565D8 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1804566E8 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Scale(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  Gdiplus::Image *v11; // rsi
  int v12; // ebx
  int v13; // eax
  int Height; // ebx
  int Width; // eax
  Gdiplus::Bitmap *v16; // rax
  int v17; // r9d
  struct Image *v18; // rax
  struct Image *v19; // r14
  int v20; // ebx
  int v21; // eax
  int v22; // eax
  CImageData *v23; // rcx
  struct Image *v24; // rdx
  __int64 v25; // [rsp+38h] [rbp-90h]
  __int64 v26; // [rsp+40h] [rbp-88h]
  Gdiplus::Bitmap *v27; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-60h]
  unsigned int v29; // [rsp+6Ch] [rbp-5Ch]
  _QWORD v30[2]; // [rsp+70h] [rbp-58h] BYREF

  v9 = CImageData::_EnsureImage((CImageData *)a1);
  if ( v9 < 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(v8 + 128) )
    return 2147745793LL;
  v11 = *(Gdiplus::Image **)(v8 + 112);
  if ( !v11 )
    v11 = *(Gdiplus::Image **)(v8 + 104);
  if ( a3 )
  {
    if ( !a2 )
    {
      Height = Gdiplus::Image::GetHeight(v11);
      Width = Gdiplus::Image::GetWidth(v11);
      a2 = MulDiv(Width, a3, Height);
    }
  }
  else
  {
    v12 = Gdiplus::Image::GetWidth(v11);
    v13 = Gdiplus::Image::GetHeight(v11);
    a3 = MulDiv(v13, a2, v12);
  }
  if ( a2 <= 1 )
    a2 = 1;
  if ( a3 <= 1 )
    a3 = 1;
  v16 = (Gdiplus::Bitmap *)GdipAlloc(24LL);
  v27 = v16;
  if ( !v16 || (v18 = (struct Image *)Gdiplus::Bitmap::Bitmap(v16, a2, a3, v17), (v19 = v18) == 0LL) )
  {
    v9 = -2147024882;
    goto LABEL_28;
  }
  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)v30, v18);
  Gdiplus::Graphics::SetInterpolationMode(v30, a4);
  v20 = Gdiplus::Image::GetHeight(v11);
  v27 = 0LL;
  v28 = a2;
  v29 = a3;
  v21 = Gdiplus::Image::GetWidth(v11);
  if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                       (__int64)v30,
                       (__int64)v11,
                       (unsigned int *)&v27,
                       0,
                       0,
                       v21,
                       v20,
                       v25,
                       v26,
                       (__int64)CImageData::QueryAbort,
                       a1) )
  {
    v9 = -2147467259;
  }
  else
  {
    if ( !(unsigned int)CImageData::QueryAbort((_QWORD *)a1) )
    {
      v9 = 0;
      Gdiplus::Image::GetVerticalResolution(v11);
      Gdiplus::Image::GetHorizontalResolution(v11);
      v22 = GdipBitmapSetResolution(*((_QWORD *)v19 + 1));
      if ( v22 )
        *((_DWORD *)v19 + 4) = v22;
      v24 = *(struct Image **)(a1 + 112);
      if ( !v24 )
        v24 = *(struct Image **)(a1 + 104);
      CImageData::_CopyImageProperties(v23, v24, v19);
      CImageData::_SetEditImage((CImageData *)a1, v19);
      *(_DWORD *)(a1 + 124) = 1;
      goto LABEL_26;
    }
    v9 = -2147467260;
  }
  (**(void (__fastcall ***)(struct Image *, __int64))v19)(v19, 1LL);
LABEL_26:
  GdipDeleteGraphics(v30[0]);
LABEL_28:
  CImageData::_SuspendStream((CImageData *)a1);
  return (unsigned int)v9;
}
