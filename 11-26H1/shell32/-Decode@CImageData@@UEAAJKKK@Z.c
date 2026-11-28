/*
 * XREFs of ?Decode@CImageData@@UEAAJKKK@Z @ 0x180117B50
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180456300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x180117B10 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x180117F70 (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180118194 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z @ 0x1801181AC (-GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z.c)
 *     ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x180118208 (-GetPixelFormat@Image@Gdiplus@@QEAAHXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180118264 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1801184A4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180118500 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z @ 0x180455D68 (-GetPropertyItem@Image@Gdiplus@@QEAA-AW4Status@2@KIPEAVPropertyItem@2@@Z.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180455D98 (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z @ 0x180455E24 (-GetThumbnailImage@Image@Gdiplus@@QEAAPEAV12@IIP6AHPEAX@Z0@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1804569B8 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::Decode(CImageData *this, int a2, int a3, int a4)
{
  int v5; // ebp
  __int64 v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rsi
  _QWORD *v10; // r14
  int ImageRawFormat; // eax
  __int64 v12; // rax
  unsigned int FrameCount; // eax
  int PixelFormat; // esi
  int v15; // eax
  __int64 result; // rax
  unsigned int v17; // eax
  Gdiplus::Image *v18; // rcx
  unsigned int PropertyItemSize; // eax
  unsigned int v20; // esi
  HLOCAL v21; // rax
  __int64 Width; // rsi
  int Height; // eax
  int (*v24)(void *); // r9
  __int64 v25; // rdx
  int v26; // eax
  bool v27; // cc
  struct Image *ThumbnailImage; // rsi
  void (__fastcall ***v29)(_QWORD, __int64); // rcx
  bool v30; // zf
  VARIANTARG pvarg; // [rsp+38h] [rbp-60h] BYREF

  if ( !*((_DWORD *)this + 20) )
    return 2147500037LL;
  if ( !*((_DWORD *)this + 21) )
  {
    *((_DWORD *)this + 22) = a2;
    *((_DWORD *)this + 23) = a3;
    *((_DWORD *)this + 24) = a4;
    v5 = CDecodeStream::Resume(*((CDecodeStream **)this + 9), a2 & 2);
    if ( v5 >= 0 )
    {
      v6 = GdipAlloc(24LL);
      if ( v6 )
      {
        v7 = *((_QWORD *)this + 9);
        *(_QWORD *)v6 = &Gdiplus::Image::`vftable';
        *(_QWORD *)(v6 + 8) = 0LL;
        *(_DWORD *)(v6 + 16) = GdipLoadImageFromStreamICM(v7);
      }
      else
      {
        v6 = 0LL;
      }
      *((_QWORD *)this + 13) = v6;
      if ( v6 )
      {
        v8 = *(_DWORD *)(v6 + 16);
        *(_DWORD *)(v6 + 16) = 0;
        v9 = *((_QWORD *)this + 13);
        if ( v8 )
        {
          if ( v9 )
            (**(void (__fastcall ***)(_QWORD, __int64))v9)(*((_QWORD *)this + 13), 1LL);
          *((_QWORD *)this + 13) = 0LL;
        }
        else
        {
          *((_DWORD *)this + 35) = 1;
          if ( (*((_BYTE *)this + 88) & 1) == 0 )
          {
            v10 = (_QWORD *)((char *)this + 144);
            ImageRawFormat = GdipGetImageRawFormat(*(_QWORD *)(v9 + 8), (char *)this + 144);
            if ( ImageRawFormat )
              *(_DWORD *)(v9 + 16) = ImageRawFormat;
            v12 = *v10 - ImageFormatTIFF;
            if ( *v10 == ImageFormatTIFF )
              v12 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
            if ( !v12 )
            {
              memset(&pvarg, 0, sizeof(pvarg));
              if ( CImageData::_GetProperty(this, 0x8769u, &pvarg, 0x13u) >= 0 )
              {
                *((_DWORD *)this + 35) = 0;
                VariantClear(&pvarg);
              }
            }
            FrameCount = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionPage);
            *((_DWORD *)this + 40) = FrameCount;
            if ( FrameCount <= 1 )
            {
              v17 = Gdiplus::Image::GetFrameCount(*((Gdiplus::Image **)this + 13), &FrameDimensionTime);
              *((_DWORD *)this + 40) = v17;
              if ( v17 > 1 )
              {
                v18 = (Gdiplus::Image *)*((_QWORD *)this + 13);
                *((_DWORD *)this + 32) = 1;
                PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(v18, 0x5100u);
                v20 = PropertyItemSize;
                if ( PropertyItemSize )
                {
                  v21 = LocalAlloc(0x40u, PropertyItemSize);
                  *((_QWORD *)this + 21) = v21;
                  if ( v21 )
                  {
                    if ( (unsigned int)Gdiplus::Image::GetPropertyItem(*((_QWORD *)this + 13), 20736LL, v20, v21) )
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
            if ( *((_DWORD *)this + 32) )
            {
              memset(&pvarg, 0, sizeof(pvarg));
              if ( CImageData::_GetProperty(this, 0x5101u, &pvarg, 0x13u) >= 0 )
              {
                v30 = pvarg.lVal == 0;
                *((_DWORD *)this + 34) = pvarg.lVal;
                *((_DWORD *)this + 33) = v30;
                VariantClear(&pvarg);
              }
            }
            PixelFormat = Gdiplus::Image::GetPixelFormat(*((Gdiplus::Image **)this + 13));
            if ( *((_DWORD *)this + 35) )
            {
              if ( *((_DWORD *)this + 32)
                || (int)CEncoderInfo::_GetEncoderFromFormat(
                          (CImageData *)((char *)this + 32),
                          (const struct _GUID *)this + 9,
                          0LL) < 0
                || (v15 = 1, (PixelFormat & 0x100000) != 0) )
              {
                v15 = 0;
              }
              *((_DWORD *)this + 35) = v15;
            }
            goto LABEL_23;
          }
          Width = (int)Gdiplus::Image::GetWidth((Gdiplus::Image *)v9);
          Height = Gdiplus::Image::GetHeight(*((Gdiplus::Image **)this + 13));
          v25 = *((int *)this + 23);
          if ( (int)Width > (int)v25 || Height > *((_DWORD *)this + 24) )
          {
            if ( Height * v25 <= Width * *((int *)this + 24) )
            {
              Height = MulDiv(Height, v25, Width);
              LODWORD(Width) = *((_DWORD *)this + 23);
              if ( Height < 1 )
                Height = 1;
            }
            else
            {
              v26 = MulDiv(Width, *((_DWORD *)this + 24), Height);
              v27 = v26 < 1;
              LODWORD(Width) = v26;
              Height = *((_DWORD *)this + 24);
              if ( v27 )
                LODWORD(Width) = 1;
            }
          }
          ThumbnailImage = Gdiplus::Image::GetThumbnailImage(*((Gdiplus::Image **)this + 13), Width, Height, v24, this);
          if ( ThumbnailImage )
          {
            if ( !(unsigned int)CImageData::QueryAbort(this) )
            {
              v29 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
              if ( v29 )
                (**v29)(v29, 1LL);
              *((_QWORD *)this + 13) = ThumbnailImage;
              goto LABEL_23;
            }
            (**(void (__fastcall ***)(struct Image *, __int64))ThumbnailImage)(ThumbnailImage, 1LL);
          }
        }
        v5 = -2147467259;
      }
      else
      {
        v5 = -2147024882;
      }
    }
LABEL_23:
    CImageData::_SuspendStream(this);
    result = (unsigned int)v5;
    *((_DWORD *)this + 21) = 1;
    return result;
  }
  return 1LL;
}
