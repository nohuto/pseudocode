/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1802DDC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1800EE9A4 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800EE9C4 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1800EED48 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1800EED9C (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1802941BC (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x1802DDDFC (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x1802DE740 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1802DEF90 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ?SetPageUnit@Graphics@Gdiplus@@QEAA?AW4Status@2@W4Unit@2@@Z @ 0x1802DEFBC (-SetPageUnit@Graphics@Gdiplus@@QEAA-AW4Status@2@W4Unit@2@@Z.c)
 */

__int64 __fastcall CImageData::Draw(CImageData *this, HDC a2, struct tagRECT *a3, struct tagRECT *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  unsigned int *v9; // r9
  __int64 v10; // rbx
  unsigned int v11; // esi
  int Width; // r15d
  unsigned int v13; // r14d
  unsigned int Height; // r12d
  int ImageBounds; // eax
  LONG top; // edx
  int v17; // eax
  int v18; // eax
  DWORD v19; // r13d
  __int64 v20; // rcx
  _DWORD v22[4]; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v23[2]; // [rsp+78h] [rbp-11h] BYREF
  int v24; // [rsp+88h] [rbp-1h] BYREF
  float v25; // [rsp+90h] [rbp+7h] BYREF
  float v26; // [rsp+94h] [rbp+Bh]
  int v27; // [rsp+98h] [rbp+Fh]
  int v28; // [rsp+9Ch] [rbp+13h]

  if ( !a3 )
    return 2147942487LL;
  v8 = CImageData::_EnsureImage(this);
  if ( v8 >= 0 )
  {
    v10 = *(_QWORD *)(v7 + 112);
    if ( !v10 )
      v10 = *(_QWORD *)(v7 + 104);
    if ( v9 )
    {
      v11 = *v9;
      Width = v9[2] - *v9;
      v13 = v9[1];
      Height = v9[3] - v13;
    }
    else
    {
      v11 = 0;
      v13 = 0;
      Width = Gdiplus::Image::GetWidth((Gdiplus::Image *)v10);
      Height = Gdiplus::Image::GetHeight((Gdiplus::Image *)v10);
    }
    v28 = 0;
    v27 = 0;
    v26 = 0.0;
    v25 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v10 + 8), &v25, &v24);
    if ( ImageBounds )
      *(_DWORD *)(v10 + 16) = ImageBounds;
    else
      ImageBounds = 0;
    if ( !ImageBounds && v24 == 2 )
    {
      v11 += (int)v25;
      v13 += (int)v26;
    }
    top = a3->top;
    v17 = a3->right - a3->left;
    v22[0] = a3->left;
    v22[2] = v17;
    v18 = a3->bottom - top;
    v22[1] = top;
    v22[3] = v18;
    v19 = SetLayout(a2, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)v23, a2);
    Gdiplus::Graphics::SetPageUnit(v23);
    v20 = *((_QWORD *)this + 18) - ImageFormatTIFF;
    if ( !v20 )
      v20 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
    if ( !v20 )
      Gdiplus::Graphics::SetInterpolationMode(v23, 6LL);
    if ( (unsigned int)Gdiplus::Graphics::DrawImage(v23, v10, v22, v11, v13, Width, Height) )
    {
      v8 = -2147467259;
    }
    else
    {
      v8 = 0;
      if ( CImageData::QueryAbort(this) )
        v8 = -2147467260;
    }
    if ( v19 != -1 )
      SetLayout(a2, v19);
    GdipDeleteGraphics(v23[0]);
  }
  CImageData::_SuspendStream(this);
  return (unsigned int)v8;
}
