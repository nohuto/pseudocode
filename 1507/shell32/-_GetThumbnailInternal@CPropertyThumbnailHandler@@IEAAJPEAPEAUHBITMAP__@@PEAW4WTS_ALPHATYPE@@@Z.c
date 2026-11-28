/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18008C348
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18008C550 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803CBD50 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IPropertyStore_GetUnknown @ 0x18008B9A0 (IPropertyStore_GetUnknown.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18008BA80 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1803CBC70 (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     CreateHBITMAPFromStream @ 0x1804FE750 (CreateHBITMAPFromStream.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v6; // r15
  char *v7; // rdi
  int HBITMAPFromStream; // ebx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 *v12; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  void *v16; // [rsp+40h] [rbp-29h] BYREF
  struct IShellItem *v17; // [rsp+48h] [rbp-21h] BYREF
  struct IPropertyStore *v18; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT v20; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v7 = (char *)this + 104;
  if ( (unsigned int)operator==((char *)this + 104, &PKEY_Null) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v6 + 80LL))(
                          v6,
                          &unk_1806043B8,
                          3LL,
                          0LL,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v18);
    if ( HBITMAPFromStream >= 0 )
    {
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v18->lpVtbl->GetValue)(
             v18,
             &PKEY_Thumbnail,
             &v20) >= 0
        && v20.vt )
      {
        HBITMAPFromStream = CreateThumbnailFromClipboardProperty(&v20, *(struct tagSIZE *)((char *)this + 72), a2);
        PropVariantClear(&v20);
      }
      else
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
        if ( (int)IPropertyStore_GetUnknown((__int64)v18, (__int64)&PKEY_ThumbnailStream, v9, &v16) >= 0 )
        {
          HBITMAPFromStream = CreateHBITMAPFromStream(v16, *((_QWORD *)this + 9), v10, a2);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          HBITMAPFromStream = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v18->lpVtbl->GetValue)(
                                v18,
                                &PKEY_ImageParsingName,
                                &pvar);
          if ( HBITMAPFromStream >= 0 )
          {
            v11 = *((_QWORD *)this + 8);
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v17);
            HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v11 + 32LL))(
                                  v11,
                                  &v17);
            if ( HBITMAPFromStream >= 0 )
              HBITMAPFromStream = CreateHBITMAPFromParsingNames(v18, v17, &pvar, (unsigned int *)this + 18, 0, a2, a3);
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v17);
          }
          PropVariantClear(&pvar);
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
      }
    }
    v12 = (__int64 *)&v18;
  }
  else
  {
    v17 = 0LL;
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 80LL))(v6, v7, 1LL);
    if ( HBITMAPFromStream >= 0 )
    {
      v16 = 0LL;
      HBITMAPFromStream = IPropertyStore_GetUnknown((__int64)v17, (__int64)v7, v14, &v16);
      if ( HBITMAPFromStream >= 0 )
        HBITMAPFromStream = CreateHBITMAPFromStream(v16, *((_QWORD *)this + 9), v15, a2);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
    }
    v12 = (__int64 *)&v17;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v12);
  if ( HBITMAPFromStream < 0 )
    return (unsigned int)-2147467263;
  return (unsigned int)HBITMAPFromStream;
}
