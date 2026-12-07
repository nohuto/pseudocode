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
  Gdiplus::Bitmap *v17; // rax
  Gdiplus::Bitmap *v18; // r14
  int v19; // ebx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  CImageData *v24; // rcx
  struct Image *v25; // rdx
  __int64 v26; // [rsp+38h] [rbp-90h]
  __int64 v27; // [rsp+40h] [rbp-88h]
  Gdiplus::Bitmap *v28; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v29; // [rsp+68h] [rbp-60h]
  unsigned int v30; // [rsp+6Ch] [rbp-5Ch]
  __int64 v31[2]; // [rsp+70h] [rbp-58h] BYREF

  v9 = CImageData::_EnsureImage((CImageData *)a1);
  if ( v9 < 0 )
  {
    goto LABEL_28;
  }
  if ( *(_DWORD *)(v8 + 128) )
  {
    return 2147745793LL;
  }
  v11 = *(Gdiplus::Image **)(v8 + 112);
  if ( !v11 )
  {
    v11 = *(Gdiplus::Image **)(v8 + 104);
  }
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
  {
    a2 = 1;
  }
  if ( a3 <= 1 )
  {
    a3 = 1;
  }
  v16 = (Gdiplus::Bitmap *)GdipAlloc(24LL);
  v28 = v16;
  if ( !v16 || (v17 = Gdiplus::Bitmap::Bitmap(v16, a2, a3), (v18 = v17) == 0LL) )
  {
    v9 = -2147024882;
    goto LABEL_28;
  }
  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)v31, v17);
  Gdiplus::Graphics::SetInterpolationMode((__int64)v31, a4);
  v19 = Gdiplus::Image::GetHeight(v11);
  v28 = 0LL;
  v29 = a2;
  v30 = a3;
  v20 = Gdiplus::Image::GetWidth(v11);
  if ( (unsigned int)Gdiplus::Graphics::DrawImage(
                       (__int64)v31,
                       (__int64)v11,
                       (unsigned int *)&v28,
                       0,
                       0,
                       v20,
                       v19,
                       v26,
                       v27,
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
      v23 = GdipBitmapSetResolution(*((_QWORD *)v18 + 1), v21, v22);
      if ( v23 )
      {
        *((_DWORD *)v18 + 4) = v23;
      }
      v25 = *(struct Image **)(a1 + 112);
      if ( !v25 )
      {
        v25 = *(struct Image **)(a1 + 104);
      }
      CImageData::_CopyImageProperties(v24, v25, v18);
      CImageData::_SetEditImage((CImageData *)a1, v18);
      *(_DWORD *)(a1 + 124) = 1;
      goto LABEL_26;
    }
    v9 = -2147467260;
  }
  (**(void (__fastcall ***)(Gdiplus::Bitmap *, __int64))v18)(v18, 1LL);
LABEL_26:
  GdipDeleteGraphics(v31[0]);
LABEL_28:
  CImageData::_SuspendStream((CImageData *)a1);
  return (unsigned int)v9;
}
