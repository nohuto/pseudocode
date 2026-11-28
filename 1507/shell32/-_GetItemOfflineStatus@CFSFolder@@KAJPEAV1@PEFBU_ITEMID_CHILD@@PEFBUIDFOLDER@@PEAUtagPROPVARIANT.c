/*
 * XREFs of ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804004B0
 * Callers:
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18043B32C (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18009DBC0 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x1803C4B58 (-GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x1803F3E18 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1803F7704 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x180403408 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 *     ?_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ @ 0x180404E24 (-_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 */

__int64 __fastcall CFSFolder::_GetItemOfflineStatus(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  LONG v4; // ebx
  bool HasPlaceholderReparsePointTag; // si
  bool v9; // di
  char v10; // di
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+68h] [rbp-98h]
  _BYTE v16[1184]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  if ( a3 && (*((_BYTE *)a3 + 12) & 0x10) == 0 )
  {
    HasPlaceholderReparsePointTag = 0;
    if ( (*((_WORD *)a3 + 6) & 0x1000) != 0
      || (CFileSysItemString::CFileSysItemString((CFileSysItemString *)v16, this, a2, a3),
          HasPlaceholderReparsePointTag = CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v16),
          v9 = HasPlaceholderReparsePointTag,
          CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v16),
          HasPlaceholderReparsePointTag) )
    {
      v9 = !CFSFolder::_IsUnderRecycleBinFolder(this);
    }
    lpString1 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( !v9 )
      goto LABEL_20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v14 = -1LL;
    v15 = -1LL;
    if ( (int)CFSFolder::_GetStorageProviderInfoFromChildId(
                (PPROG_INVOKE_SETTING)this,
                a2,
                (unsigned __int16 **)&lpString1,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL) < 0
      || IsBuiltInStorageProvider(lpString1)
      || (int)GetSkyDriveNetworkStates((enum SKYDRIVE_NETWORK_STATES *)&v12) < 0 )
    {
      goto LABEL_20;
    }
    v10 = v12;
    if ( (v12 & 2) != 0 )
    {
      if ( (v12 & 0x8C) == 0
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             &lpString1,
             L"SkyDrive",
             -1) != 2 )
      {
        goto LABEL_20;
      }
      if ( ((v10 & 8) == 0 || (v10 & 0x20) != 0) && ((v10 & 4) == 0 || (v10 & 0x10) != 0) )
      {
        if ( v10 < 0 )
          v4 = ((v10 & 0x40) != 0) + 3;
        goto LABEL_20;
      }
    }
    v4 = HasPlaceholderReparsePointTag + 1;
LABEL_20:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  a4->lVal = v4;
  a4->vt = 19;
  return 0LL;
}
