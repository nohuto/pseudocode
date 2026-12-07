/*
 * XREFs of ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 *     ?_SuspendStream@CImageData@@AEAAJXZ
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ
 *     ?QueryAbort@CImageData@@SAHPEAX@Z
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z
 *     __security_check_cookie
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
  int Height; // r12d
  int ImageBounds; // eax
  __int64 v15; // r13
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  int v19; // eax
  __int64 v21; // [rsp+20h] [rbp-79h]
  __int64 v22; // [rsp+28h] [rbp-71h]
  __int64 v23; // [rsp+30h] [rbp-69h]
  __int64 v24; // [rsp+38h] [rbp-61h]
  __int64 v25; // [rsp+40h] [rbp-59h]
  __int64 v26; // [rsp+48h] [rbp-51h]
  __int64 v27; // [rsp+50h] [rbp-49h]
  unsigned int v28; // [rsp+70h] [rbp-29h]
  int v29; // [rsp+74h] [rbp-25h]
  unsigned int top; // [rsp+78h] [rbp-21h]
  unsigned int left; // [rsp+7Ch] [rbp-1Dh]
  DWORD l; // [rsp+80h] [rbp-19h]
  __int64 v33; // [rsp+88h] [rbp-11h] BYREF
  int v34; // [rsp+90h] [rbp-9h]
  HDC hdc; // [rsp+98h] [rbp-1h]
  int v36; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD v37[2]; // [rsp+A8h] [rbp+Fh] BYREF

  hdc = a2;
  if ( !a3 )
  {
    return 2147942487LL;
  }
  v7 = CImageData::_EnsureImage(this);
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)(v6 + 112);
    if ( !v9 )
    {
      v9 = *(_QWORD *)(v6 + 104);
    }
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
    v36 = 0;
    v37[1] = 0LL;
    v37[0] = 0LL;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v9 + 8), (__int64)v37, (__int64)&v36);
    if ( ImageBounds )
    {
      *(_DWORD *)(v9 + 16) = ImageBounds;
    }
    else if ( v36 == 2 )
    {
      v10 += (int)*(float *)v37;
      v11 += (int)*((float *)v37 + 1);
    }
    top = a3->top;
    v28 = a3->bottom - top;
    left = a3->left;
    v29 = a3->right - a3->left;
    l = SetLayout(hdc, 8u);
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v33, (__int64)hdc);
    v15 = v33;
    v16 = GdipSetPageUnit(v33, 2LL);
    v17 = v34;
    if ( v16 )
    {
      v17 = v16;
    }
    v34 = v17;
    v18 = *((_QWORD *)this + 18) - ImageFormatTIFF;
    if ( !v18 )
    {
      v18 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
    }
    if ( !v18 )
    {
      Gdiplus::Graphics::SetInterpolationMode((__int64)&v33, 6LL);
      v15 = v33;
    }
    LODWORD(v27) = 2;
    LODWORD(v26) = Height;
    LODWORD(v25) = Width;
    LODWORD(v24) = v11;
    LODWORD(v23) = v10;
    LODWORD(v22) = v28;
    LODWORD(v21) = v29;
    v19 = GdipDrawImageRectRectI(
            v15,
            *(_QWORD *)(v9 + 8),
            left,
            top,
            v21,
            v22,
            v23,
            v24,
            v25,
            v26,
            v27,
            0LL,
            (__int64)CImageData::QueryAbort,
            (__int64)this);
    if ( v19 )
    {
      v34 = v19;
      v7 = -2147467259;
    }
    else
    {
      v7 = 0;
      if ( (unsigned int)CImageData::QueryAbort(this) )
      {
        v7 = -2147467260;
      }
    }
    if ( l != -1 )
    {
      SetLayout(hdc, l);
    }
    GdipDeleteGraphics(v15);
  }
  CImageData::_SuspendStream(this);
  return (unsigned int)v7;
}
