/*
 * XREFs of ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x18002AACC
 * Callers:
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180024368 (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180028800 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 *     ?_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z @ 0x1803D3FD4 (-_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z.c)
 * Callees:
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x18002427C (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18002A4AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ??$Make@VCCachedFolderPath@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x18002A58C (--$Make@VCCachedFolderPath@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x18002A5F8 (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CCachedFolderPath@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18002A940 (-Initialize@CCachedFolderPath@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetShortcutPath(__int64 *a1, __int64 a2, struct ICachedFolderPath **a3, char a4, _QWORD *a5)
{
  struct ICachedFolderPath *v7; // r14
  int PackageTilesFolder; // edi
  __int64 v9; // rsi
  int v10; // edx
  int v11; // ecx
  CCachedFolderPath **v13; // rax
  WCHAR *v14; // rbx
  __int64 *v15; // r14
  __int64 v16; // rax
  __int64 (__fastcall *v17)(CCachedFolderPath *, const struct _GUID *, const unsigned __int16 *); // rdi
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  __int64 *v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+38h] [rbp-C8h]
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h]
  _QWORD *v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  LPCWSTR v27; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  v26 = a2;
  v25 = a5;
  if ( a5 )
    *a5 = 0LL;
  v7 = *a3;
  v22 = a4 & 0x10;
  if ( (a4 & 0x10) == 0 && (!a5 || !a2) )
    return (unsigned int)-2147024809;
  PackageTilesFolder = 0;
  v9 = -1LL;
  if ( v7 )
    goto LABEL_50;
  if ( (a4 & 1) != 0 )
  {
    if ( a1 )
    {
      v20 = *a1;
      v21 = a1;
      (*(void (__fastcall **)(__int64 *))(v20 + 8))(a1);
      v24 = 17;
      v23 = PKEY_AppUserModel_PackageFamilyName;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
      v29 = -1LL;
      v30 = -1LL;
      PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v21, &v23, &v28);
      if ( PackageTilesFolder < 0 )
      {
        if ( _IsDualMode((struct CPropertyStoreHelper *)&v21) )
        {
          v31 = 0LL;
          v23 = PKEY_AppUserModel_ParentID;
          v32 = 0LL;
          v33 = 0LL;
          v24 = 19;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
          v32 = -1LL;
          v33 = -1LL;
          PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v21, &v23, &v31);
          if ( PackageTilesFolder >= 0 )
            PackageTilesFolder = GetPackageTilesFolder(v31, a3);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
        }
      }
      else
      {
        PackageTilesFolder = GetPackageTilesFolder(v28, a3);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v21);
    }
    else
    {
      PackageTilesFolder = -2147024809;
    }
  }
  else
  {
    v13 = Microsoft::WRL::Details::Make<CCachedFolderPath>((CCachedFolderPath **)&v21);
    v14 = (WCHAR *)*v13;
    *v13 = 0LL;
    v15 = v21;
    v27 = v14;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
    }
    if ( v14 )
    {
      v16 = *(_QWORD *)v14;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v17 = *(__int64 (__fastcall **)(CCachedFolderPath *, const struct _GUID *, const unsigned __int16 *))(v16 + 24);
      if ( v17 == CCachedFolderPath::Initialize )
        v18 = CCachedFolderPath::Initialize((CCachedFolderPath *)v14, &FOLDERID_RoamingTiles, 0LL);
      else
        v18 = v17((CCachedFolderPath *)v14, &FOLDERID_RoamingTiles, 0LL);
      PackageTilesFolder = v18;
      if ( v18 >= 0 )
      {
        (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v14 + 8LL))(v14);
        *a3 = (struct ICachedFolderPath *)v14;
        PackageTilesFolder = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
    }
    else
    {
      PackageTilesFolder = -2147024882;
    }
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((CCachedFolderPath **)&v27);
  }
  v7 = *a3;
  if ( PackageTilesFolder >= 0 )
  {
LABEL_50:
    if ( (a4 & 8) != 0 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &v27);
      v19 = SHCreateDirectoryExW(0LL, v27, 0LL);
      PackageTilesFolder = v19;
      if ( v19 > 0 )
        PackageTilesFolder = (unsigned __int16)v19 | 0x80070000;
      if ( PackageTilesFolder == -2147024816 || PackageTilesFolder == -2147024713 )
        PackageTilesFolder = 0;
    }
    if ( PackageTilesFolder >= 0 && !v22 )
    {
      (*(void (__fastcall **)(struct ICachedFolderPath *, LPCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &v27);
      PackageTilesFolder = StringCchPrintfW(pszPath, 0x104uLL, L"%s\\%s.lnk", v27, v26);
      if ( PackageTilesFolder >= 0 )
      {
        if ( (a4 & 4) != 0 )
        {
          if ( PathFileExistsW(pszPath) )
          {
            do
LABEL_13:
              ++v9;
            while ( pszPath[v9] );
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v11, v10, (unsigned int)pszPath, v9);
          }
          PackageTilesFolder = ResultFromKnownLastError();
        }
        if ( PackageTilesFolder < 0 )
          return (unsigned int)PackageTilesFolder;
        goto LABEL_13;
      }
    }
  }
  return (unsigned int)PackageTilesFolder;
}
