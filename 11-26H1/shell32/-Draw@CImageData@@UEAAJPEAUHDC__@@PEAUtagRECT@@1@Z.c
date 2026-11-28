/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180117880
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180117B10 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180118194 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18011841C (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x180118444 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1801184A4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180118500 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1804565D8 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageData::Draw(CImageData *this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  int *v8; // r9
  __int64 v9; // rbx
  int v10; // esi
  int v11; // r14d
  int Width; // r15d
  unsigned int Height; // r12d
  int ImageBounds; // eax
  HDC v15; // r13
  __int64 v16; // r13
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rax
  int v20; // eax
  unsigned int v22; // [rsp+70h] [rbp-29h]
  int v23; // [rsp+74h] [rbp-25h]
  unsigned int top; // [rsp+78h] [rbp-21h]
  unsigned int left; // [rsp+7Ch] [rbp-1Dh]
  DWORD l; // [rsp+80h] [rbp-19h]
  __int64 v27; // [rsp+88h] [rbp-11h] BYREF
  int v28; // [rsp+90h] [rbp-9h]
  HDC hdc; // [rsp+98h] [rbp-1h]
  int v30; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD v31[2]; // [rsp+A8h] [rbp+Fh] BYREF

  hdc = a2;
  if ( !a3 )
    return 2147942487LL;
  v7 = CImageData::_EnsureImage(this);
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)(v6 + 112);
    if ( !v9 )
      v9 = *(_QWORD *)(v6 + 104);
    if ( v8 )
    {
      v10 = *v8;
      v11 = v8[1];
      Width = v8[2] - *v8;
      Height = v8[3] - v11;
    }
    else
    {
      v10 = 0;
      v11 = 0;
      Width = Gdiplus::Image::GetWidth((Gdiplus::Image *)v9);
      Height = Gdiplus::Image::GetHeight((Gdiplus::Image *)v9);
    }
    v30 = 0;
    v31[1] = 0LL;
    v31[0] = 0LL;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v9 + 8), v31, &v30);
    if ( ImageBounds )
    {
      *(_DWORD *)(v9 + 16) = ImageBounds;
    }
    else if ( v30 == 2 )
    {
      v10 += (int)*(float *)v31;
      v11 += (int)*((float *)v31 + 1);
    }
    top = a3->top;
    v22 = a3->bottom - top;
    left = a3->left;
    v23 = a3->right - a3->left;
    v15 = hdc;
    l = SetLayout(hdc, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v27, v15);
    v16 = v27;
    v17 = GdipSetPageUnit(v27, 2LL);
    v18 = v28;
    if ( v17 )
      v18 = v17;
    v28 = v18;
    v19 = *((_QWORD *)this + 18) - ImageFormatTIFF;
    if ( !v19 )
      v19 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
    if ( !v19 )
    {
      Gdiplus::Graphics::SetInterpolationMode(&v27, 6LL);
      v16 = v27;
    }
    v20 = GdipDrawImageRectRectI(
            v16,
            *(_QWORD *)(v9 + 8),
            left,
            top,
            v23,
            v22,
            v10,
            v11,
            Width,
            Height,
            2,
            0LL,
            CImageData::QueryAbort,
            this);
    if ( v20 )
    {
      v28 = v20;
      v7 = -2147467259;
    }
    else
    {
      v7 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
        v7 = -2147467260;
    }
    if ( l != -1 )
      SetLayout(hdc, l);
    GdipDeleteGraphics(v16);
  }
  CImageData::_SuspendStream(this);
  return (unsigned int)v7;
}
