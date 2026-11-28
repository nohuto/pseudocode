/*
 * XREFs of ?GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1800060D0
 * Callers:
 *     ?GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18002F790 (-GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     TileCombinePath @ 0x180060F8C (TileCombinePath.c)
 *     PathIsAbsolute @ 0x1800637C0 (PathIsAbsolute.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorImmersive::GetIconLocation(
        CThumbnailAndIconExtractorImmersive *this,
        const struct CPropertyStoreHelper *a2,
        char a3,
        unsigned __int16 *a4,
        unsigned int a5,
        WCHAR *pv,
        unsigned int *a7)
{
  int v9; // eax
  unsigned __int16 *v10; // rbx
  int v11; // esi
  unsigned int *v12; // rdi
  int IsAbsolute; // eax
  int *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  unsigned int ScaleFactorForPart; // eax
  unsigned __int16 *v19[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h]

  *(_DWORD *)pv = -1;
  *a7 = 10;
  if ( (a3 & 0x20) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    pv = 0LL;
    *(_OWORD *)v19 = PKEY_Tile_SmallLogoPath;
    LODWORD(v20) = 2;
    CoTaskMemFree(0LL);
    v9 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, v19, &pv);
    v10 = (unsigned __int16 *)pv;
    v11 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0LL;
      a7 = 0LL;
      IsAbsolute = PathIsAbsolute(pv);
      v14 = 0LL;
      if ( IsAbsolute )
      {
        v12 = (unsigned int *)v10;
        v10 = 0LL;
      }
      else
      {
        pv = 0LL;
        *(GUID *)v19 = PKEY_AppUserModel_PackageInstallPath.fmtid;
        LODWORD(v20) = PKEY_AppUserModel_PackageInstallPath.pid;
        CoTaskMemFree(0LL);
        v11 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, v19, &pv);
        if ( v11 >= 0 )
        {
          CoTaskMemFree(0LL);
          v15 = TileCombinePath(pv, v10);
          v12 = a7;
          v11 = v15;
        }
        v14 = (int *)pv;
      }
      CoTaskMemFree(v14);
      if ( v11 >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v16, 0LL);
        v19[0] = 0LL;
        v19[1] = 0LL;
        v20 = 0LL;
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                v19,
                L"%s-%d",
                v12,
                ScaleFactorForPart);
        if ( v11 >= 0 )
          v11 = StringCchCopyW(a4, a5, v19[0]);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
      }
      CoTaskMemFree(v12);
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)v11;
}
