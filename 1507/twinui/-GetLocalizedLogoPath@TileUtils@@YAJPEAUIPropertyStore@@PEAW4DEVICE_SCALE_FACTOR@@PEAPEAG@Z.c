/*
 * XREFs of ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800286B0
 * Callers:
 *     ?_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@@Z @ 0x1800062E0 (-_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON.c)
 *     ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x18012EAB0 (-GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMA.c)
 *     ?_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEAUISharedBitmap@@@Z @ 0x1803382F4 (-_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEA.c)
 * Callees:
 *     ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800291FC (-_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTO.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18002A47C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_GetOutOfPackageSmallLogo@@YAJAEBVCPropertyStoreHelper@@PEBGPEAPEAG@Z @ 0x1803241E0 (-_GetOutOfPackageSmallLogo@@YAJAEBVCPropertyStoreHelper@@PEBGPEAPEAG@Z.c)
 *     ?HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x18052DD98 (-HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z.c)
 */

__int64 __fastcall TileUtils::GetLocalizedLogoPath(
        struct IPropertyStore *this,
        enum DEVICE_SCALE_FACTOR *a2,
        enum DEVICE_SCALE_FACTOR *a3,
        unsigned __int16 **a4)
{
  int v7; // edi
  const unsigned __int16 *v8; // rdx
  int OutOfPackageSmallLogo; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-30h] BYREF
  PROPERTYKEY v12; // [rsp+40h] [rbp-20h] BYREF
  char v13; // [rsp+90h] [rbp+30h] BYREF
  LPCWCH lpString2; // [rsp+98h] [rbp+38h] BYREF

  *(_QWORD *)a3 = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v11, this);
  lpString2 = 0LL;
  v12.fmtid = (GUID)PKEY_Tile_SmallLogoPath;
  v12.pid = 2;
  CoTaskMemFree(0LL);
  v7 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v11, &v12, &lpString2);
  if ( v7 >= 0 )
  {
    v13 = 0;
    v12 = PKEY_AppUserModel_IsDualMode;
    CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(v11, &v12, &v13);
    if ( CompareStringOrdinal(L"ms-appdata:///local/", 20, lpString2, 20, 1) == 2
      || v13 && UriHelpers::HasFileUriPrefix(lpString2, v8) )
    {
      OutOfPackageSmallLogo = _GetOutOfPackageSmallLogo(
                                (const struct CPropertyStoreHelper *)v11,
                                (const unsigned __int16 *)lpString2,
                                (unsigned __int16 **)a3);
    }
    else
    {
      OutOfPackageSmallLogo = _GetAppxSmallLogo(
                                this,
                                (const struct CPropertyStoreHelper *)v11,
                                (const unsigned __int16 *)lpString2,
                                a2,
                                (unsigned __int16 **)a3);
    }
    v7 = OutOfPackageSmallLogo;
  }
  CoTaskMemFree((LPVOID)lpString2);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v11);
  return (unsigned int)v7;
}
