/*
 * XREFs of ?Decode@CImageData@@UEAAJKKK@Z @ 0x1800EE7C0
 * Callers:
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800EE2B4 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1802DEA90 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1800EE9A4 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z @ 0x1800EECA4 (-GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z.c)
 *     ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x1800EECF8 (-GetPixelFormat@Image@Gdiplus@@QEAAHXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1800EED48 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1800EED9C (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x1800EF0DC (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x1800EFEC4 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x1802DE158 (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z @ 0x1802DE320 (-GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z.c)
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x1802DE740 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1802DF388 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 */

__int64 __fastcall CImageData::Decode(CImageData *this, int a2, int a3, int a4)
{
  int v4; // esi
  int v6; // r14d
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  _QWORD *v11; // r15
  int ImageRawFormat; // eax
  __int64 v13; // rax
  unsigned int FrameCount; // eax
  unsigned int v15; // eax
  int PixelFormat; // ebx
  __int64 result; // rax
  void (__fastcall ***v18)(_QWORD, __int64); // r14
  __int64 Width; // rbx
  int Height; // eax
  int (*v21)(void *); // r9
  __int64 v22; // rdx
  int v23; // eax
  bool v24; // cc
  struct Image *ThumbnailImage; // r15
  void (__fastcall ***v26)(_QWORD, __int64); // r12
  Gdiplus::Image *v27; // rcx
  unsigned int PropertyItemSize; // eax
  unsigned int v29; // ebx
  HLOCAL v30; // rax
  __int64 v31; // r13
  int PropertyItem; // eax
  bool v33; // zf
  VARIANTARG pvarg; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 20) )
    return 2147500037LL;
  if ( !*((_DWORD *)this + 21) )
  {
    *((_DWORD *)this + 22) = a2;
    *((_DWORD *)this + 23) = a3;
    *((_DWORD *)this + 24) = a4;
    v6 = CDecodeStream::Resume(*((CDecodeStream **)this + 9), a2 & 2);
    if ( v6 >= 0 )
    {
      v7 = GdipAlloc(24LL);
      if ( v7 )
      {
        v8 = *((_QWORD *)this + 9);
        *(_QWORD *)v7 = &Gdiplus::Image::`vftable';
        *(_QWORD *)(v7 + 8) = 0LL;
        *(_DWORD *)(v7 + 16) = GdipLoadImageFromStreamICM(v8);
      }
      else
      {
        v7 = 0LL;
      }
      *((_QWORD *)this + 13) = v7;
      if ( v7 )
      {
        v9 = *(_DWORD *)(v7 + 16);
        *(_DWORD *)(v7 + 16) = 0;
        if ( v9 )
        {
          v18 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
          if ( v18 )
            (**v18)(*((_QWORD *)this + 13), 1LL);
          *((_QWORD *)this + 13) = 0LL;
        }
        else
        {
          *((_DWORD *)this + 35) = 1;
          if ( (*((_BYTE *)this + 88) & 1) == 0 )
          {
            v10 = *((_QWORD *)this + 13);
            v11 = (_QWORD *)((char *)this + 144);
            ImageRawFormat = GdipGetImageRawFormat(*(_QWORD *)(v10 + 8), (char *)this + 144);
            if ( ImageRawFormat )
              *(_DWORD *)(v10 + 16) = ImageRawFormat;
            v13 = *v11 - ImageFormatTIFF;
            if ( *v11 == ImageFormatTIFF )
              v13 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
            if ( !v13 && CImageData::_GetProperty(this, 0x8769u, &pvarg, 0x13u) >= 0 )
            {
              *((_DWORD *)this + 35) = 0;
              VariantClear(&pvarg);
            }
            FrameCount = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionPage);
            *((_DWORD *)this + 40) = FrameCount;
            if ( FrameCount <= 1 )
            {
              v15 = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionTime);
              *((_DWORD *)this + 40) = v15;
              if ( v15 > 1 )
              {
                v27 = (Gdiplus::Image *)*((_QWORD *)this + 13);
                *((_DWORD *)this + 32) = 1;
                PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(v27, 0x5100u);
                v29 = PropertyItemSize;
                if ( PropertyItemSize )
                {
                  v30 = LocalAlloc(0x40u, PropertyItemSize);
                  *((_QWORD *)this + 21) = v30;
                  if ( v30 )
                  {
                    v31 = *((_QWORD *)this + 13);
                    PropertyItem = GdipGetPropertyItem(*(_QWORD *)(v31 + 8), 20736LL, v29, v30);
                    if ( PropertyItem )
                      *(_DWORD *)(v31 + 16) = PropertyItem;
                    else
                      PropertyItem = 0;
                    if ( PropertyItem )
                    {
                      LocalFree(*((HLOCAL *)this + 21));
                      *((_QWORD *)this + 21) = 0LL;
                    }
                  }
                }
              }
            }
            *(_DWORD *)(*((_QWORD *)this + 13) + 16LL) = 0;
            if ( !*((_DWORD *)this + 40) )
              *((_DWORD *)this + 40) = 1;
            if ( *((_DWORD *)this + 32) && CImageData::_GetProperty(this, 0x5101u, &pvarg, 0x13u) >= 0 )
            {
              v33 = pvarg.lVal == 0;
              *((_DWORD *)this + 34) = pvarg.lVal;
              *((_DWORD *)this + 33) = v33;
              VariantClear(&pvarg);
            }
            PixelFormat = Gdiplus::Image::GetPixelFormat(*((Gdiplus::Image **)this + 13));
            if ( *((_DWORD *)this + 35) )
            {
              if ( !*((_DWORD *)this + 32)
                && (int)CEncoderInfo::_GetEncoderFromFormat(
                          (CImageData *)((char *)this + 32),
                          (const struct _GUID *)this + 9,
                          0LL) >= 0
                && (PixelFormat & 0x100000) == 0 )
              {
                v4 = 1;
              }
              *((_DWORD *)this + 35) = v4;
            }
            goto LABEL_25;
          }
          Width = (int)Gdiplus::Image::GetWidth(*((Gdiplus::Image **)this + 13));
          Height = Gdiplus::Image::GetHeight(*((Gdiplus::Image **)this + 13));
          v22 = *((int *)this + 23);
          if ( (int)Width > (int)v22 || Height > *((_DWORD *)this + 24) )
          {
            if ( Height * v22 <= Width * *((int *)this + 24) )
            {
              Height = MulDiv(Height, v22, Width);
              LODWORD(Width) = *((_DWORD *)this + 23);
              if ( Height < 1 )
                Height = 1;
            }
            else
            {
              v23 = MulDiv(Width, *((_DWORD *)this + 24), Height);
              v24 = v23 < 1;
              LODWORD(Width) = v23;
              Height = *((_DWORD *)this + 24);
              if ( v24 )
                LODWORD(Width) = 1;
            }
          }
          ThumbnailImage = Gdiplus::Image::GetThumbnailImage(*((Gdiplus::Image **)this + 13), Width, Height, v21, this);
          if ( ThumbnailImage )
          {
            if ( !CImageData::QueryAbort(this) )
            {
              v26 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
              if ( v26 )
                (**v26)(*((_QWORD *)this + 13), 1LL);
              *((_QWORD *)this + 13) = ThumbnailImage;
              goto LABEL_25;
            }
            (**(void (__fastcall ***)(struct Image *, __int64))ThumbnailImage)(ThumbnailImage, 1LL);
          }
        }
        v6 = -2147467259;
      }
      else
      {
        v6 = -2147024882;
      }
    }
LABEL_25:
    CImageData::_SuspendStream(this);
    result = (unsigned int)v6;
    *((_DWORD *)this + 21) = 1;
    return result;
  }
  return 1LL;
}
