/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
 * Callers:
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
 * Callees:
 *     ??$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandlerTelemetry@@SAX$$QEAPEAVCPropertyThumbnailHandler@@AEBK@Z
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateHBITMAPFromStream
 *     IPropertyStore_GetUnknown
 *     IsEqualGUID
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
  CPropertyThumbnailHandler *v14; // rcx
  int v15; // eax
  __int64 *v16; // rcx
  __int64 *v17; // rcx
  BOOL v19; // eax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, struct IShellItem **); // rbx
  struct IShellItem *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 *v25; // [rsp+40h] [rbp-29h] BYREF
  CPropertyThumbnailHandler *v26; // [rsp+48h] [rbp-21h] BYREF
  struct IShellItem *v27; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT v28; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
  {
    return 2147549183LL;
  }
  v25 = 0LL;
  v7 = (char *)this + 104;
  v8 = 1LL;
  if ( *((_DWORD *)this + 30) || (v19 = IsEqualGUID((_QWORD *)this + 13, &PKEY_Null), v9 = 0, !v19) )
  {
    v9 = v8;
  }
  v10 = *(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v6 + 80LL);
  if ( v9 )
  {
    if ( ((int (__fastcall *)(__int64, char *, __int64, _QWORD, GUID *, __int64 **))v10)(
           v6,
           v7,
           v8,
           0LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v25) < 0 )
    {
      goto LABEL_20;
    }
    v26 = 0LL;
    Unknown = IPropertyStore_GetUnknown(v25, (__int64)v7, v23, (void **)&v26);
    if ( Unknown >= 0 )
    {
      Unknown = CreateHBITMAPFromStream((__int64)v26, *((_QWORD *)this + 9), v24, a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    if ( v10(v6, &unk_1806415E0, 3LL) < 0 )
    {
LABEL_20:
      Unknown = -2147467263;
      goto LABEL_12;
    }
    memset(&v28, 0, sizeof(v28));
    if ( (*(int (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(*v25 + 40))(v25, &PKEY_Thumbnail, &v28) >= 0
      && v28.vt )
    {
      Unknown = CreateThumbnailFromClipboardProperty(&v28, *(struct tagSIZE *)((char *)this + 72), a2);
      PropVariantClear(&v28);
    }
    else
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      if ( (int)IPropertyStore_GetUnknown(v25, (__int64)&PKEY_ThumbnailStream, v11, (void **)&v26) < 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        Unknown = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(*v25 + 40))(
                    v25,
                    &PKEY_ImageParsingName,
                    &pvar);
        if ( Unknown >= 0 )
        {
          v27 = 0LL;
          v20 = *((_QWORD *)this + 8);
          v21 = *(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v20 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          Unknown = v21(v20, &v27);
          if ( Unknown >= 0 )
          {
            Unknown = CreateHBITMAPFromParsingNames(
                        (struct IPropertyStore *)v25,
                        v27,
                        &pvar,
                        (unsigned int *)this + 18,
                        0,
                        a2,
                        a3);
          }
          v22 = v27;
          if ( v27 )
          {
            v27 = 0LL;
            ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
          }
        }
        PropVariantClear(&pvar);
      }
      else
      {
        Unknown = CreateHBITMAPFromStream((__int64)v26, *((_QWORD *)this + 9), v12, a2);
      }
      v14 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(CPropertyThumbnailHandler *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  if ( Unknown < 0 )
  {
    goto LABEL_20;
  }
LABEL_12:
  v15 = 0;
  v16 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64 *))(*v16 + 16))(v16);
  }
  LODWORD(v27) = v15;
  if ( v15 )
  {
    v26 = this;
    PropertyThumbnailHandlerTelemetry::GetThumbnailInternalPropStoreLeak<CPropertyThumbnailHandler *,unsigned long const &>(
      (__int64 *)&v26,
      (int *)&v27);
  }
  v17 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v17 + 16))(v17);
  }
  return (unsigned int)Unknown;
}
