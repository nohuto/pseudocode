/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z
 *     ?Save@CImageData@@UEAAJPEBGH@Z
 * Callees:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z
 *     ?_SuspendStream@CImageData@@AEAAJXZ
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     memset_0
 */

__int64 __fastcall CImageData::_SaveImages(CImageData *this, struct IStream *a2, const struct _GUID *a3)
{
  GUID v3; // xmm0
  __int64 v5; // rcx
  INT v6; // eax
  signed int EncoderFromFormat; // edi
  unsigned int v8; // r14d
  int v9; // r12d
  unsigned int v10; // r15d
  __int64 v11; // r13
  unsigned int v12; // esi
  __int64 v13; // rcx
  const struct _GUID *v14; // rdx
  __int64 v15; // rdi
  int v16; // r11d
  unsigned int v17; // r10d
  unsigned int v18; // r8d
  bool v19; // zf
  INT v20; // r9d
  int v21; // edx
  int v22; // eax
  INT *p_value; // rcx
  int v24; // eax
  unsigned int *v25; // r9
  int v26; // eax
  unsigned int v27; // ecx
  unsigned int *v28; // r8
  int v29; // eax
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+3Ch] [rbp-C4h] BYREF
  INT value; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+44h] [rbp-BCh] BYREF
  GUID pguid; // [rsp+48h] [rbp-B8h] BYREF
  VARIANT varIn; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v38; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v39; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v40[7]; // [rsp+88h] [rbp-78h] BYREF

  v3 = *a3;
  v5 = *((_QWORD *)this + 22);
  value = 0;
  pguid = v3;
  if ( v5 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, VARIANT *, _QWORD))(*(_QWORD *)v5 + 24LL))(
           v5,
           L"RawDataFormat",
           &varIn,
           0LL) >= 0 )
    {
      VariantToGUID(&varIn, &pguid);
      VariantClear(&varIn);
    }
    if ( _(&pguid, ImageFormatJPEG) )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 22), L"Compression", &value);
      v6 = value;
      if ( value < 0 )
      {
        v6 = 0;
        value = 0;
      }
      if ( v6 > 100 )
      {
        value = 100;
      }
    }
  }
  v38 = 0LL;
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v38);
  if ( EncoderFromFormat >= 0 )
  {
    v8 = *((_DWORD *)this + 40);
    v9 = 0;
    v10 = 0;
    if ( v8 > 1 && !(unsigned int)FmtSupportsMultiPage((struct IShellImageData *)this, &pguid) )
    {
      v9 = 1;
      v10 = *((_DWORD *)this + 41);
      v8 = v10 + 1;
    }
    v11 = 0LL;
    v12 = v10;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v12 >= v8 )
        {
          goto LABEL_74;
        }
        v39 = 0;
        memset_0(v40, 0, sizeof(v40));
        v13 = *((_QWORD *)this + 13);
        v14 = &FrameDimensionTime;
        if ( !*((_DWORD *)this + 32) )
        {
          v14 = &FrameDimensionPage;
        }
        v33 = 0;
        Gdiplus::Image::SelectActiveFrame(v13, (__int64)v14, v12);
        v15 = *((_QWORD *)this + 14);
        if ( !v15 || v12 != *((_DWORD *)this + 41) )
        {
          v15 = *((_QWORD *)this + 13);
        }
        if ( !_(&pguid, &ImageFormatTIFF) )
        {
          goto LABEL_35;
        }
        memset(&varIn, 0, sizeof(varIn));
        if ( (int)CImageData::_GetProperty((Gdiplus::Image **)this, 259LL, &varIn, 0x12u) < 0 )
        {
          goto LABEL_35;
        }
        switch ( varIn.uiVal )
        {
          case 1u:
            v33 = 6;
            break;
          case 2u:
          case 3u:
            v33 = 3;
            break;
          case 4u:
            v33 = 4;
            break;
          case 5u:
            v33 = 2;
            break;
          case 0x8005u:
            v33 = 5;
            break;
        }
        VariantClear(&varIn);
        if ( v33 )
        {
          v16 = 4;
          v40[2 * v39] = EncoderCompression;
          v17 = 1;
          DWORD1(v40[2 * v39 + 1]) = 4;
          LODWORD(v40[2 * v39 + 1]) = 1;
          *((_QWORD *)&v40[2 * v39 + 1] + 1) = &v33;
          v18 = ++v39;
        }
        else
        {
LABEL_35:
          v18 = v39;
          v17 = 1;
          v16 = 4;
        }
        if ( v12 == v10 )
        {
          break;
        }
        v32 = 23;
        v35 = 19;
        v40[2 * v18] = EncoderSaveFlag;
        DWORD1(v40[2 * v39 + 1]) = 4;
        LODWORD(v40[2 * v39 + 1]) = 1;
        *((_QWORD *)&v40[2 * v39 + 1] + 1) = &v32;
        v27 = ++v39;
        if ( v12 == v8 - 1 )
        {
          v40[2 * v27] = EncoderSaveFlag;
          DWORD1(v40[2 * v39 + 1]) = 4;
          LODWORD(v40[2 * v39 + 1]) = 1;
          *((_QWORD *)&v40[2 * v39 + 1] + 1) = &v35;
          v27 = ++v39;
        }
        v28 = &v39;
        if ( !v27 )
        {
          v28 = 0LL;
        }
        if ( !v15 )
        {
          v29 = 2;
LABEL_73:
          *(_DWORD *)(v11 + 16) = v29;
          EncoderFromFormat = -2147467259;
          goto LABEL_74;
        }
        v29 = GdipSaveAddImage(*(_QWORD *)(v11 + 8), *(_QWORD *)(v15 + 8), (__int64)v28);
        if ( v29 )
        {
          goto LABEL_73;
        }
        EncoderFromFormat = 0;
        ++v12;
      }
      v19 = *((_DWORD *)this + 31) == 0;
      v20 = value;
      v32 = 0;
      if ( v19 && IsEqualGUID((_QWORD *)this + 18, ImageFormatJPEG) && IsEqualGUID(&pguid, ImageFormatJPEG) && !v20 )
      {
        break;
      }
      v21 = 0;
      if ( *((_DWORD *)this + 40) > v17 && !v9 )
      {
        v21 = 18;
        v32 = 18;
        v11 = v15;
        v40[2 * v18] = EncoderSaveFlag;
        DWORD1(v40[2 * v39 + 1]) = v16;
        LODWORD(v40[2 * v39 + 1]) = v17;
        *((_QWORD *)&v40[2 * v39 + 1] + 1) = &v32;
        v18 = v17 + v39;
        v39 += v17;
      }
      if ( v20 <= 0 )
      {
        goto LABEL_55;
      }
      p_value = &value;
      v40[2 * v18] = EncoderQuality;
LABEL_54:
      DWORD1(v40[2 * v39 + 1]) = v16;
      LODWORD(v40[2 * v39 + 1]) = v17;
      *((_QWORD *)&v40[2 * v39 + 1] + 1) = p_value;
      v18 = v17 + v39;
      v39 += v17;
LABEL_55:
      if ( v21 )
      {
        v24 = GdipRemovePropertyItem(*(_QWORD *)(v15 + 8), 274LL);
        if ( v24 )
        {
          *(_DWORD *)(v15 + 16) = v24;
        }
        v18 = v39;
      }
      v25 = &v39;
      if ( !v18 )
      {
        v25 = 0LL;
      }
      v26 = GdipSaveImageToStream(*(_QWORD *)(v15 + 8), (__int64)a2, (__int64)&v38, (__int64)v25);
      if ( v26 )
      {
        *(_DWORD *)(v15 + 16) = v26;
      }
      ++v12;
      EncoderFromFormat = v26 != 0 ? 0x80004005 : 0;
      if ( v26 )
      {
        goto LABEL_74;
      }
    }
    v21 = 0;
    v15 = *((_QWORD *)this + 13);
    switch ( *((_DWORD *)this + 30) )
    {
      case 0x5A:
        v22 = 13;
        break;
      case 0xB4:
        v22 = 14;
        break;
      case 0x10E:
        v22 = 15;
        break;
      default:
LABEL_48:
        p_value = &v32;
        v40[2 * v18] = EncoderTransformation;
        goto LABEL_54;
    }
    v32 = v22;
    v21 = v22;
    goto LABEL_48;
  }
LABEL_74:
  CImageData::_SuspendStream(this);
  return (unsigned int)EncoderFromFormat;
}
