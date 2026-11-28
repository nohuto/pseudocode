/*
 * XREFs of ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x180024440
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z @ 0x18001E038 (-_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z.c)
 *     ??0CLastWriteTimeManager@@QEAA@PEBG_N@Z @ 0x18001E4F0 (--0CLastWriteTimeManager@@QEAA@PEBG_N@Z.c)
 *     ?UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z @ 0x18001E554 (-UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z.c)
 *     ?AppXDeleteFile@@YAJPEAGKPEAK@Z @ 0x18001E724 (-AppXDeleteFile@@YAJPEAGKPEAK@Z.c)
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180024368 (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180024894 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x180024EDC (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1800253D4 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x18002A840 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x18002A870 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NO.c)
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x1803D19E0 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 *     ?_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D49F4 (-_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::Commit(CApplicationTileInformation *this)
{
  CApplicationTileInformation *v2; // rcx
  int valid; // ebx
  char v4; // di
  __int64 v5; // r14
  __int64 v6; // rcx
  BOOL v7; // r13d
  __int64 v8; // rdi
  const WCHAR *v9; // r12
  int v10; // eax
  __int64 v11; // rdi
  char v12; // r8
  __int64 (__fastcall *v13)(CCachedFolderPath *__hidden, int); // r14
  void *v14; // rdx
  __int64 v16; // r14
  __int64 v17; // rdx
  unsigned int *v18; // r8
  const WCHAR *v19; // r15
  int v20; // edx
  __int64 v21; // rdi
  int v22; // edx
  int v23; // ecx
  void (__fastcall *v24)(__int64, bool, _QWORD); // [rsp+38h] [rbp-29h]
  LPCWSTR pszFile; // [rsp+40h] [rbp-21h] BYREF
  __int64 v26; // [rsp+48h] [rbp-19h]
  __int64 v27; // [rsp+50h] [rbp-11h]
  IStream *ppstm; // [rsp+58h] [rbp-9h] BYREF
  FILETIME v29; // [rsp+60h] [rbp-1h] BYREF
  LPCWSTR v30; // [rsp+68h] [rbp+7h]

  *((_DWORD *)this + 22) = 0;
  valid = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( valid < 0 )
    goto LABEL_35;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v2, &TileManagement_AppTileInfo_Commit_Start, *((_QWORD *)this + 7));
  if ( (unsigned int)(*((_DWORD *)this + 30) - 4) > 1 && *((_DWORD *)this + 29) )
    valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
              v2,
              (CApplicationTileInformation *)((char *)this + 80));
  else
    valid = 0;
  if ( valid >= 0 )
  {
    v2 = (CApplicationTileInformation *)*((unsigned int *)this + 30);
    if ( (unsigned int)((_DWORD)v2 - 4) > 1 && (unsigned int)(*((_DWORD *)this + 29) + 1) > 1 )
    {
      pszFile = 0LL;
      v4 = 1;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszFile);
      v5 = -1LL;
      v26 = -1LL;
      v27 = -1LL;
      valid = CApplicationTileInformation::_GetPathToCommit((__int64)this, 5u, &pszFile);
      if ( valid >= 0 )
      {
        if ( *((_DWORD *)this + 30) )
          goto LABEL_12;
        if ( HasLauncherAlreadyInitialized() )
        {
          v4 = 0;
          valid = 1;
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
          Template_zq(v6, &TileManagement_AppTileInfo_Commit_Temporary, *((_QWORD *)this + 7), (unsigned int)valid);
      }
      else
      {
        if ( *((_DWORD *)this + 30) != 3 )
          goto LABEL_12;
        v4 = 0;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) == 0 )
          goto LABEL_32;
        Template_z(v6, &TileManagement_AppTileInfo_Commit_ChangePropValue, *((_QWORD *)this + 7));
      }
      if ( !v4 )
        goto LABEL_32;
LABEL_12:
      if ( valid >= 0 )
      {
        v7 = 0;
      }
      else
      {
        v7 = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszFile);
        v26 = -1LL;
        v27 = -1LL;
        valid = CApplicationTileInformation::_GetPathToCommit((__int64)this, 9u, &pszFile);
      }
      if ( valid < 0
        || (v8 = *((_QWORD *)this + 10),
            v9 = pszFile,
            LOWORD(v29.dwLowDateTime) = 31,
            v30 = pszFile,
            v10 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, FILETIME *))(*(_QWORD *)v8 + 48LL))(
                    v8,
                    &PKEY_ParsingPath,
                    &v29),
            v6 = 0LL,
            valid = v10,
            v10 < 0) )
      {
LABEL_27:
        if ( v7 )
        {
          if ( *((_DWORD *)this + 30) )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) == 0 )
            {
LABEL_32:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszFile);
              goto LABEL_33;
            }
            v14 = &TileManagement_AppTileInfo_Commit_Create;
          }
          else
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) == 0 )
              goto LABEL_32;
            v14 = &TileManagement_AppTileInfo_Commit_Temporary;
          }
        }
        else
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) == 0 )
            goto LABEL_32;
          v14 = &TileManagement_AppTileInfo_Commit_Update;
        }
LABEL_31:
        Template_zq(v6, v14, *((_QWORD *)this + 7), (unsigned int)valid);
        goto LABEL_32;
      }
      v11 = *((_QWORD *)this + 6);
      v24 = *(void (__fastcall **)(__int64, bool, _QWORD))(*(_QWORD *)v11 + 40LL);
      if ( (char *)v24 == (char *)CCachedFolderPath::ConditionalSuspendChangeNotifications )
        CCachedFolderPath::ConditionalSuspendChangeNotifications(
          v11,
          (unsigned int)(*((_DWORD *)this + 30) - 2) <= 1,
          0LL);
      else
        v24(v11, (unsigned int)(*((_DWORD *)this + 30) - 2) <= 1, 0LL);
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppstm);
      valid = _CreateStreamWithRetry(v9, v7 ? 4114 : 18, v7, &ppstm);
      if ( valid < 0 )
      {
        *((_DWORD *)this + 34) = 7;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        do
          ++v5;
        while ( v9[v5] );
      }
      else
      {
        if ( v7 )
        {
          *((_DWORD *)this + 22) |= 1u;
          v12 = 0;
        }
        else
        {
          v12 = 1;
        }
        CLastWriteTimeManager::CLastWriteTimeManager((CLastWriteTimeManager *)&v29, v9, v12);
        valid = CApplicationTileInformation::_SerializeAppInfo(this, ppstm, !v7);
        if ( valid >= 0 )
        {
          CLastWriteTimeManager::UpdateLastWriteTimeIfNecessary(&v29, v9, *((const unsigned __int16 **)this + 7));
          if ( !v7 )
            *((_DWORD *)this + 22) |= 2u;
          goto LABEL_24;
        }
        if ( *((_DWORD *)this + 34) != 8 )
        {
LABEL_24:
          v13 = *(__int64 (__fastcall **)(CCachedFolderPath *__hidden, int))(**((_QWORD **)this + 6) + 48LL);
          if ( v13 == CCachedFolderPath::ResumeNotificationsAndFireUpdateDir )
            CCachedFolderPath::ResumeNotificationsAndFireUpdateDir(*((CCachedFolderPath **)this + 6), 0);
          else
            v13(*((CCachedFolderPath **)this + 6), 0);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppstm);
          goto LABEL_27;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        do
          ++v5;
        while ( v9[v5] );
      }
      _AllocStringWorker<CTCoAllocPolicy>(0, v20, (_DWORD)v9, v5);
      goto LABEL_24;
    }
    if ( (unsigned int)((_DWORD)v2 - 4) > 1 )
    {
      pszFile = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszFile);
      v16 = -1LL;
      v26 = -1LL;
      v27 = -1LL;
      if ( (int)CApplicationTileInformation::_GetPathToCommit((__int64)this, 5u, &pszFile) < 0 )
        goto LABEL_32;
      v19 = pszFile;
      if ( *((_DWORD *)this + 29) == -1 )
      {
        v21 = *((_QWORD *)this + 10);
        LOWORD(v29.dwLowDateTime) = 31;
        v30 = pszFile;
        if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, FILETIME *))(*(_QWORD *)v21 + 48LL))(
               v21,
               &PKEY_ParsingPath,
               &v29) >= 0 )
        {
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((char *)this + 96);
          _LoadShortcutFromPath(v19, 1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 12);
        }
      }
      valid = AppXDeleteFile(v19, v17, v18);
      if ( valid < 0 )
      {
        *((_DWORD *)this + 34) = 9;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        do
          ++v16;
        while ( v19[v16] );
        _AllocStringWorker<CTCoAllocPolicy>(v23, v22, (_DWORD)v19, v16);
      }
      else
      {
        *((_DWORD *)this + 22) |= 1u;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) == 0 )
        goto LABEL_32;
      v14 = &TileManagement_AppTileInfo_Commit_Delete;
      goto LABEL_31;
    }
  }
LABEL_33:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v2, &TileManagement_AppTileInfo_Commit_Stop, (unsigned int)valid);
LABEL_35:
  if ( valid < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)valid;
}
