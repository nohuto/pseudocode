/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18006E918
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1801D4BF0 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180391C20 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IPropertyStore_GetUnknown @ 0x18006EC58 (IPropertyStore_GetUnknown.c)
 *     CreateHBITMAPFromStream @ 0x18006F210 (CreateHBITMAPFromStream.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800922E8 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandlerTelemetry@@SAX$$QEAPEAVCPropertyThumbnailHandler@@AEBK@Z @ 0x1803912A8 (--$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandle.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180391B1C (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v6; // rdi
  char *v7; // rbx
  __int64 v8; // r8
  int v9; // ecx
  int (__fastcall *v10)(__int64, void *, __int64); // r15
  __int64 v11; // r8
  __int64 v12; // r8
  int Unknown; // ebx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v19; // eax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, __int64 *); // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r8
  GUID *v25; // [rsp+20h] [rbp-49h]
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  CPropertyThumbnailHandler *v27; // [rsp+48h] [rbp-21h] BYREF
  __int64 v28; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT v29; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v26 = 0LL;
  v7 = (char *)this + 104;
  v8 = 1LL;
  if ( *((_DWORD *)this + 30) || (v19 = IsEqualGUID((const GUID *)((char *)this + 104), &PKEY_Null.fmtid), v9 = 0, !v19) )
    v9 = v8;
  v10 = *(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v6 + 80LL);
  if ( v9 )
  {
    if ( ((int (__fastcall *)(__int64, char *, __int64, _QWORD, GUID *, __int64 *))v10)(
           v6,
           v7,
           v8,
           0LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v26) < 0 )
      goto LABEL_20;
    v27 = 0LL;
    Unknown = IPropertyStore_GetUnknown(v26, v7, v23, &v27);
    if ( Unknown >= 0 )
      Unknown = CreateHBITMAPFromStream(v27, *((_QWORD *)this + 9), v24, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v25 = &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    if ( v10(v6, &unk_1806415E0, 3LL) < 0 )
    {
LABEL_20:
      Unknown = -2147467263;
      goto LABEL_12;
    }
    memset(&v29, 0, sizeof(v29));
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v26 + 40LL))(
           v26,
           &PKEY_Thumbnail,
           &v29) >= 0
      && v29.vt )
    {
      Unknown = CreateThumbnailFromClipboardProperty(&v29, *(struct tagSIZE *)((char *)this + 72), a2);
      PropVariantClear(&v29);
    }
    else
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      if ( (int)IPropertyStore_GetUnknown(v26, &PKEY_ThumbnailStream, v11, &v27) < 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        Unknown = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v26 + 40LL))(
                    v26,
                    &PKEY_ImageParsingName,
                    &pvar);
        if ( Unknown >= 0 )
        {
          v28 = 0LL;
          v20 = *((_QWORD *)this + 8);
          v21 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          Unknown = v21(v20, &v28);
          if ( Unknown >= 0 )
          {
            LODWORD(v25) = 0;
            Unknown = CreateHBITMAPFromParsingNames(v26, v28, &pvar, (char *)this + 72, v25, a2, a3);
          }
          v22 = v28;
          if ( v28 )
          {
            v28 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
        }
        PropVariantClear(&pvar);
      }
      else
      {
        Unknown = CreateHBITMAPFromStream(v27, *((_QWORD *)this + 9), v12, a2);
      }
      v14 = (__int64)v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  if ( Unknown < 0 )
    goto LABEL_20;
LABEL_12:
  v15 = 0;
  v16 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  LODWORD(v28) = v15;
  if ( v15 )
  {
    v27 = this;
    PropertyThumbnailHandlerTelemetry::GetThumbnailInternalPropStoreLeak<CPropertyThumbnailHandler *,unsigned long const &>(
      &v27,
      &v28);
  }
  v17 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)Unknown;
}
