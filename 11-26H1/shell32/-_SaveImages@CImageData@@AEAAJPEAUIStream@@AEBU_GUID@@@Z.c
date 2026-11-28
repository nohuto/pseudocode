/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180456F38
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x1804562B0 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180456300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180118194 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180118264 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x180456528 (-SelectActiveFrame@Image@Gdiplus@@QEAA-AW4Status@2@PEBU_GUID@@I@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1804569B8 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x1804CC154 (-FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v14; // rdi
  int v15; // r11d
  unsigned int v16; // r10d
  unsigned int v17; // r8d
  bool v18; // zf
  INT v19; // r9d
  int v20; // edx
  int v21; // eax
  INT *p_value; // rcx
  int v23; // eax
  unsigned int *v24; // r9
  int v25; // eax
  unsigned int v26; // ecx
  unsigned int *v27; // r8
  int v28; // eax
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  INT value; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  GUID pguid; // [rsp+48h] [rbp-B8h] BYREF
  VARIANT varIn; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v37; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v38; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v39[7]; // [rsp+88h] [rbp-78h] BYREF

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
    if ( _(&pguid, &ImageFormatJPEG) )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 22), L"Compression", &value);
      v6 = value;
      if ( value < 0 )
      {
        v6 = 0;
        value = 0;
      }
      if ( v6 > 100 )
        value = 100;
    }
  }
  v37 = 0LL;
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v37);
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
          goto LABEL_72;
        v38 = 0;
        memset_0(v39, 0, sizeof(v39));
        v13 = *((_QWORD *)this + 13);
        v32 = 0;
        Gdiplus::Image::SelectActiveFrame(v13);
        v14 = *((_QWORD *)this + 14);
        if ( !v14 || v12 != *((_DWORD *)this + 41) )
          v14 = *((_QWORD *)this + 13);
        if ( !_(&pguid, &ImageFormatTIFF) )
          goto LABEL_33;
        memset(&varIn, 0, sizeof(varIn));
        if ( (int)CImageData::_GetProperty((Gdiplus::Image **)this, 259LL, &varIn, 0x12u) < 0 )
          goto LABEL_33;
        switch ( varIn.uiVal )
        {
          case 1u:
            v32 = 6;
            break;
          case 2u:
          case 3u:
            v32 = 3;
            break;
          case 4u:
            v32 = 4;
            break;
          case 5u:
            v32 = 2;
            break;
          case 0x8005u:
            v32 = 5;
            break;
        }
        VariantClear(&varIn);
        if ( v32 )
        {
          v15 = 4;
          v39[2 * v38] = EncoderCompression;
          v16 = 1;
          DWORD1(v39[2 * v38 + 1]) = 4;
          LODWORD(v39[2 * v38 + 1]) = 1;
          *((_QWORD *)&v39[2 * v38 + 1] + 1) = &v32;
          v17 = ++v38;
        }
        else
        {
LABEL_33:
          v17 = v38;
          v16 = 1;
          v15 = 4;
        }
        if ( v12 == v10 )
          break;
        v31 = 23;
        v34 = 19;
        v39[2 * v17] = EncoderSaveFlag;
        DWORD1(v39[2 * v38 + 1]) = 4;
        LODWORD(v39[2 * v38 + 1]) = 1;
        *((_QWORD *)&v39[2 * v38 + 1] + 1) = &v31;
        v26 = ++v38;
        if ( v12 == v8 - 1 )
        {
          v39[2 * v26] = EncoderSaveFlag;
          DWORD1(v39[2 * v38 + 1]) = 4;
          LODWORD(v39[2 * v38 + 1]) = 1;
          *((_QWORD *)&v39[2 * v38 + 1] + 1) = &v34;
          v26 = ++v38;
        }
        v27 = &v38;
        if ( !v26 )
          v27 = 0LL;
        if ( !v14 )
        {
          v28 = 2;
LABEL_71:
          *(_DWORD *)(v11 + 16) = v28;
          EncoderFromFormat = -2147467259;
          goto LABEL_72;
        }
        v28 = GdipSaveAddImage(*(_QWORD *)(v11 + 8), *(_QWORD *)(v14 + 8), v27);
        if ( v28 )
          goto LABEL_71;
        EncoderFromFormat = 0;
        ++v12;
      }
      v18 = *((_DWORD *)this + 31) == 0;
      v19 = value;
      v31 = 0;
      if ( v18 && IsEqualGUID((const GUID *)this + 9, &ImageFormatJPEG) && IsEqualGUID(&pguid, &ImageFormatJPEG) && !v19 )
        break;
      v20 = 0;
      if ( *((_DWORD *)this + 40) > v16 && !v9 )
      {
        v20 = 18;
        v31 = 18;
        v11 = v14;
        v39[2 * v17] = EncoderSaveFlag;
        DWORD1(v39[2 * v38 + 1]) = v15;
        LODWORD(v39[2 * v38 + 1]) = v16;
        *((_QWORD *)&v39[2 * v38 + 1] + 1) = &v31;
        v17 = v16 + v38;
        v38 += v16;
      }
      if ( v19 <= 0 )
        goto LABEL_53;
      p_value = &value;
      v39[2 * v17] = EncoderQuality;
LABEL_52:
      DWORD1(v39[2 * v38 + 1]) = v15;
      LODWORD(v39[2 * v38 + 1]) = v16;
      *((_QWORD *)&v39[2 * v38 + 1] + 1) = p_value;
      v17 = v16 + v38;
      v38 += v16;
LABEL_53:
      if ( v20 )
      {
        v23 = GdipRemovePropertyItem(*(_QWORD *)(v14 + 8), 274LL);
        if ( v23 )
          *(_DWORD *)(v14 + 16) = v23;
        v17 = v38;
      }
      v24 = &v38;
      if ( !v17 )
        v24 = 0LL;
      v25 = GdipSaveImageToStream(*(_QWORD *)(v14 + 8), a2, &v37, v24);
      if ( v25 )
        *(_DWORD *)(v14 + 16) = v25;
      ++v12;
      EncoderFromFormat = v25 != 0 ? 0x80004005 : 0;
      if ( v25 )
        goto LABEL_72;
    }
    v20 = 0;
    v14 = *((_QWORD *)this + 13);
    switch ( *((_DWORD *)this + 30) )
    {
      case 0x5A:
        v21 = 13;
        break;
      case 0xB4:
        v21 = 14;
        break;
      case 0x10E:
        v21 = 15;
        break;
      default:
LABEL_46:
        p_value = &v31;
        v39[2 * v17] = EncoderTransformation;
        goto LABEL_52;
    }
    v31 = v21;
    v20 = v21;
    goto LABEL_46;
  }
LABEL_72:
  CImageData::_SuspendStream(this);
  return (unsigned int)EncoderFromFormat;
}
