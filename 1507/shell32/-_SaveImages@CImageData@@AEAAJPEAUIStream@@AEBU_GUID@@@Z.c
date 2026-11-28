/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1802DF8C8
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x1802DEA40 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1802DEA90 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1800EE9A4 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x1800EFEC4 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x1802DEEF0 (-SelectActiveFrame@Image@Gdiplus@@QEAA-AW4Status@2@PEBU_GUID@@I@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1802DF388 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x180444084 (-FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CImageData::_SaveImages(CImageData *this, __int64 SecuritySet, const struct _GUID *a3)
{
  GUID v3; // xmm0
  __int64 v4; // rsi
  __int64 v6; // rax
  int v7; // eax
  signed int EncoderFromFormat; // ebx
  unsigned int v9; // r13d
  int v10; // esi
  __int64 v11; // r12
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // ecx
  int v17; // r8d
  INT v18; // r10d
  __int64 v19; // rax
  __int64 v20; // rax
  __int128 v21; // xmm0
  __int64 v22; // rax
  INT *p_value; // rcx
  int v24; // eax
  unsigned int *v25; // r9
  int v26; // eax
  unsigned int v27; // ecx
  unsigned int *v28; // r8
  int v29; // eax
  int v32; // [rsp+28h] [rbp-D8h] BYREF
  int v33; // [rsp+2Ch] [rbp-D4h] BYREF
  INT value; // [rsp+30h] [rbp-D0h] BYREF
  GUID pguid; // [rsp+38h] [rbp-C8h] BYREF
  int v36; // [rsp+48h] [rbp-B8h] BYREF
  VARIANT varIn; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v38; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v40[7]; // [rsp+88h] [rbp-78h] BYREF

  v3 = *a3;
  v4 = *((_QWORD *)this + 22);
  value = 0;
  pguid = v3;
  if ( v4 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, VARIANT *, _QWORD))(*(_QWORD *)v4 + 24LL))(
           v4,
           L"RawDataFormat",
           &varIn,
           0LL) >= 0 )
    {
      VariantToGUID(&varIn, &pguid);
      VariantClear(&varIn);
    }
    v6 = *(_QWORD *)&pguid.Data1 - ImageFormatJPEG;
    if ( *(_QWORD *)&pguid.Data1 == ImageFormatJPEG )
      v6 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
    if ( !v6 )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 22), L"Compression", &value);
      v7 = value;
      if ( value < 0 )
        v7 = 0;
      if ( v7 > 100 )
        v7 = 100;
      value = v7;
    }
  }
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v38);
  if ( EncoderFromFormat >= 0 )
  {
    v9 = *((_DWORD *)this + 40);
    v10 = 0;
    v11 = 0LL;
    v12 = 0;
    if ( v9 > 1 && !(unsigned int)FmtSupportsMultiPage((struct IShellImageData *)this, &pguid) )
    {
      v12 = *((_DWORD *)this + 41);
      v10 = 1;
      v9 = v12 + 1;
    }
    v13 = v12;
    do
    {
      if ( v13 >= v9 )
        break;
      v39 = 0;
      memset_0(v40, 0, sizeof(v40));
      v32 = 0;
      Gdiplus::Image::SelectActiveFrame(*((_QWORD *)this + 13));
      v14 = *((_QWORD *)this + 14);
      if ( !v14 || v13 != *((_DWORD *)this + 41) )
        v14 = *((_QWORD *)this + 13);
      v15 = *(_QWORD *)&pguid.Data1 - ImageFormatTIFF;
      if ( *(_QWORD *)&pguid.Data1 == ImageFormatTIFF )
        v15 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
      if ( v15 || (int)CImageData::_GetProperty((Gdiplus::Image **)this, 259LL, &varIn, 0x12u) < 0 )
        goto LABEL_38;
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
      if ( !v32 )
      {
LABEL_38:
        v16 = v39;
      }
      else
      {
        v40[2 * v39] = EncoderCompression;
        DWORD1(v40[2 * v39 + 1]) = 4;
        LODWORD(v40[2 * v39 + 1]) = 1;
        *((_QWORD *)&v40[2 * v39 + 1] + 1) = &v32;
        v16 = ++v39;
      }
      if ( v13 == v12 )
      {
        v17 = 0;
        v18 = value;
        v33 = 0;
        if ( !*((_DWORD *)this + 31) )
        {
          v19 = *((_QWORD *)this + 18) - ImageFormatJPEG;
          if ( !v19 )
            v19 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
          if ( !v19 )
          {
            v20 = *(_QWORD *)&pguid.Data1 - ImageFormatJPEG;
            if ( *(_QWORD *)&pguid.Data1 == ImageFormatJPEG )
              v20 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
            if ( !v20 && !value )
            {
              v14 = *((_QWORD *)this + 13);
              switch ( *((_DWORD *)this + 30) )
              {
                case 0x5A:
                  v17 = 13;
                  break;
                case 0xB4:
                  v17 = 14;
                  break;
                case 0x10E:
                  v17 = 15;
                  break;
                default:
LABEL_55:
                  v21 = EncoderTransformation;
                  v22 = v16;
                  p_value = &v33;
LABEL_61:
                  v40[2 * v22] = v21;
                  DWORD1(v40[2 * v39 + 1]) = 4;
                  LODWORD(v40[2 * v39 + 1]) = 1;
                  *((_QWORD *)&v40[2 * v39 + 1] + 1) = p_value;
                  v16 = ++v39;
                  goto LABEL_62;
              }
              v33 = v17;
              goto LABEL_55;
            }
          }
        }
        if ( *((_DWORD *)this + 40) > 1u && !v10 )
        {
          v17 = 18;
          v33 = 18;
          v11 = v14;
          v40[2 * v16] = EncoderSaveFlag;
          DWORD1(v40[2 * v39 + 1]) = 4;
          LODWORD(v40[2 * v39 + 1]) = 1;
          *((_QWORD *)&v40[2 * v39 + 1] + 1) = &v33;
          v16 = ++v39;
        }
        if ( v18 > 0 )
        {
          v21 = EncoderQuality;
          v22 = v16;
          p_value = &value;
          goto LABEL_61;
        }
LABEL_62:
        if ( v17 )
        {
          v24 = GdipRemovePropertyItem(*(_QWORD *)(v14 + 8), 274LL);
          if ( v24 )
            *(_DWORD *)(v14 + 16) = v24;
          v16 = v39;
        }
        v25 = &v39;
        if ( !v16 )
          v25 = 0LL;
        v26 = GdipSaveImageToStream(*(_QWORD *)(v14 + 8), SecuritySet, &v38, v25);
        if ( v26 )
          *(_DWORD *)(v14 + 16) = v26;
        else
          v26 = 0;
        EncoderFromFormat = v26 != 0 ? 0x80004005 : 0;
        goto LABEL_83;
      }
      v33 = 23;
      v36 = 19;
      v40[2 * v16] = EncoderSaveFlag;
      DWORD1(v40[2 * v39 + 1]) = 4;
      LODWORD(v40[2 * v39 + 1]) = 1;
      *((_QWORD *)&v40[2 * v39 + 1] + 1) = &v33;
      v27 = ++v39;
      if ( v13 == v9 - 1 )
      {
        v40[2 * v27] = EncoderSaveFlag;
        DWORD1(v40[2 * v39 + 1]) = 4;
        LODWORD(v40[2 * v39 + 1]) = 1;
        *((_QWORD *)&v40[2 * v39 + 1] + 1) = &v36;
        v27 = ++v39;
      }
      v28 = &v39;
      if ( !v27 )
        v28 = 0LL;
      if ( v14 )
      {
        v29 = GdipSaveAddImage(*(_QWORD *)(v11 + 8), *(_QWORD *)(v14 + 8), v28);
        if ( v29 )
          *(_DWORD *)(v11 + 16) = v29;
        else
          v29 = 0;
        EncoderFromFormat = 0;
        if ( !v29 )
          goto LABEL_83;
      }
      else
      {
        *(_DWORD *)(v11 + 16) = 2;
      }
      EncoderFromFormat = -2147467259;
LABEL_83:
      ++v13;
    }
    while ( EncoderFromFormat >= 0 );
  }
  CImageData::_SuspendStream(this);
  return (unsigned int)EncoderFromFormat;
}
