/*
 * XREFs of ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z
 *     ?_SuspendStream@CImageData@@AEAAJXZ
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ
 *     ?QueryAbort@CImageData@@SAHPEAX@Z
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Scale(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  Gdiplus::Image *v9; // rsi
  int v10; // ebx
  int v11; // eax
  int Height; // ebx
  int Width; // eax
  Gdiplus::Bitmap *v14; // rax
  Gdiplus::Bitmap *v15; // rax
  Gdiplus::Bitmap *v16; // r14
  int v17; // ebx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  CImageData *v22; // rcx
  struct Image *v23; // rdx
  __int64 v24; // [rsp+38h] [rbp-90h]
  __int64 v25; // [rsp+40h] [rbp-88h]
  Gdiplus::Bitmap *v26; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-60h]
  unsigned int v28; // [rsp+6Ch] [rbp-5Ch]
  __int64 v29[2]; // [rsp+70h] [rbp-58h] BYREF

  v7 = CImageData::_EnsureImage((CImageData *)a1);
  if ( v7 < 0 )
  {
    goto LABEL_28;
  }
  if ( *(_DWORD *)(v6 + 128) )
  {
    return 2147745793LL;
  }
  v9 = *(Gdiplus::Image **)(v6 + 112);
  if ( !v9 )
  {
    v9 = *(Gdiplus::Image **)(v6 + 104);
  }
  if ( a3 )
  {
    if ( !a2 )
    {
      Height = Gdiplus::Image::GetHeight(v9);
      Width = Gdiplus::Image::GetWidth(v9);
      a2 = MulDiv(Width, a3, Height);
    }
  }
  else
  {
    v10 = Gdiplus::Image::GetWidth(v9);
    v11 = Gdiplus::Image::GetHeight(v9);
    a3 = MulDiv(v11, a2, v10);
  }
  if ( a2 <= 1 )
  {
    a2 = 1;
  }
  if ( a3 <= 1 )
  {
    a3 = 1;
  }
  v14 = (Gdiplus::Bitmap *)GdipAlloc(24LL);
  v26 = v14;
  if ( !v14 || (v15 = Gdiplus::Bitmap::Bitmap(v14, a2, a3), (v16 = v15) == 0LL) )
  {
    v7 = -2147024882;
    goto LABEL_28;
  }
  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)v29, v15);
  Gdiplus::Graphics::SetInterpolationMode((__int64)v29);
  v17 = Gdiplus::Image::GetHeight(v9);
  v26 = 0LL;
  v27 = a2;
  v28 = a3;
  v18 = Gdiplus::Image::GetWidth(v9);
  if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                       (__int64)v29,
                       (__int64)v9,
                       (unsigned int *)&v26,
                       0,
                       0,
                       v18,
                       v17,
                       v24,
                       v25,
                       (__int64)CImageData::QueryAbort,
                       a1) )
  {
    v7 = -2147467259;
  }
  else
  {
    if ( !(unsigned int)CImageData::QueryAbort((_QWORD *)a1) )
    {
      v7 = 0;
      Gdiplus::Image::GetVerticalResolution(v9);
      Gdiplus::Image::GetHorizontalResolution(v9);
      v21 = GdipBitmapSetResolution(*((_QWORD *)v16 + 1), v19, v20);
      if ( v21 )
      {
        *((_DWORD *)v16 + 4) = v21;
      }
      v23 = *(struct Image **)(a1 + 112);
      if ( !v23 )
      {
        v23 = *(struct Image **)(a1 + 104);
      }
      CImageData::_CopyImageProperties(v22, v23, v16);
      CImageData::_SetEditImage((CImageData *)a1, v16);
      *(_DWORD *)(a1 + 124) = 1;
      goto LABEL_26;
    }
    v7 = -2147467260;
  }
  (**(void (__fastcall ***)(Gdiplus::Bitmap *, __int64))v16)(v16, 1LL);
LABEL_26:
  GdipDeleteGraphics(v29[0]);
LABEL_28:
  CImageData::_SuspendStream((CImageData *)a1);
  return (unsigned int)v7;
}
