/*
 * XREFs of ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803D2A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z @ 0x18001E038 (-_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z.c)
 *     ??0CLastWriteTimeManager@@QEAA@PEBG_N@Z @ 0x18001E4F0 (--0CLastWriteTimeManager@@QEAA@PEBG_N@Z.c)
 *     ?UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z @ 0x18001E554 (-UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z.c)
 *     ?AppXDeleteFile@@YAJPEAGKPEAK@Z @ 0x18001E724 (-AppXDeleteFile@@YAJPEAGKPEAK@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180024894 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x180024DD8 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1800253D4 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall CApplicationTileInformation::Revert(CApplicationTileInformation *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  unsigned __int64 v4; // r14
  __int64 v5; // rdx
  unsigned int *v6; // r8
  int v7; // eax
  const WCHAR *v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  int v13; // ebx
  BOOL v14; // r8d
  const unsigned __int16 *v15; // rdi
  struct IUnknown *v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  char **v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  const EVENT_DESCRIPTOR *v22; // rdx
  __int64 v24; // [rsp+20h] [rbp-39h]
  IStream *ppstm; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR pszFile; // [rsp+38h] [rbp-21h] BYREF
  __int64 v27; // [rsp+40h] [rbp-19h]
  __int64 v28; // [rsp+48h] [rbp-11h]
  PROPERTYKEY v29[2]; // [rsp+50h] [rbp-9h] BYREF

  v3 = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( v3 < 0 )
    goto LABEL_45;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v2, &TileManagement_AppTileInfo_Revert_Start, *((const wchar_t **)this + 7));
  if ( (unsigned int)(*((_DWORD *)this + 30) - 4) > 1 && *((_DWORD *)this + 29) )
    v3 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 88LL))((char *)this + 8);
  else
    v3 = -2147024809;
  if ( !v3 )
  {
    pszFile = 0LL;
    v29[0] = PKEY_ParsingPath;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
    v4 = -1LL;
    v27 = -1LL;
    v28 = -1LL;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           (__int64 **)this + 10,
           (__int128 *)v29,
           (unsigned __int16 **)&pszFile);
    if ( v3 < 0 )
    {
LABEL_42:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      goto LABEL_43;
    }
    v7 = *((_DWORD *)this + 22) & 1;
    if ( v7 && *((_DWORD *)this + 29) != -1 )
    {
      v8 = pszFile;
      v3 = AppXDeleteFile(pszFile, v5, v6);
      if ( v3 < 0 )
      {
        *((_DWORD *)this + 34) = 9;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        do
          ++v4;
        while ( v8[v4] );
        _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v8, v4, v24, (char **)this + 18);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        Template_zq(v9, &TileManagement_AppTileInfo_Revert_Delete, *((const wchar_t **)this + 7), v3);
      goto LABEL_41;
    }
    ppstm = 0LL;
    v12 = v7 != 0;
    v13 = -v12 & 0x1000;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
    v14 = v12;
    v15 = pszFile;
    v3 = _CreateStreamWithRetry(pszFile, v13 + 18, v14, &ppstm);
    if ( v3 < 0 )
    {
      v19 = (char **)((char *)this + 144);
      *((_DWORD *)this + 34) = 7;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
      *((_QWORD *)this + 19) = -1LL;
      *((_QWORD *)this + 20) = -1LL;
      do
        ++v4;
      while ( v15[v4] );
      goto LABEL_33;
    }
    CLastWriteTimeManager::CLastWriteTimeManager((CLastWriteTimeManager *)v29, v15, *((_DWORD *)this + 29) != -1);
    if ( *((_DWORD *)this + 29) == -1 )
    {
      v16 = (struct IUnknown *)*((_QWORD *)this + 12);
      if ( !v16 )
      {
        v3 = -2147467259;
LABEL_25:
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
        if ( v3 >= 0 )
        {
          CLastWriteTimeManager::UpdateLastWriteTimeIfNecessary(
            (const FILETIME *)v29,
            v15,
            *((const unsigned __int16 **)this + 7));
          goto LABEL_34;
        }
        if ( *((_DWORD *)this + 34) != 8 )
        {
LABEL_34:
          if ( (*((_BYTE *)this + 88) & 1) != 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
            {
              v22 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Revert_Create;
LABEL_39:
              Template_zq(v18, v22, *((const wchar_t **)this + 7), v3);
            }
          }
          else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
          {
            v22 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Revert_Update;
            goto LABEL_39;
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
LABEL_41:
          *((_DWORD *)this + 22) = 0;
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((_QWORD *)this + 12);
          goto LABEL_42;
        }
        v19 = (char **)((char *)this + 144);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        do
          ++v4;
        while ( v15[v4] );
LABEL_33:
        _AllocStringWorker<CTCoAllocPolicy>(v21, v20, v15, v4, v24, v19);
        goto LABEL_34;
      }
      v17 = CApplicationTileInformation::_PersistToStream(this, v16, ppstm);
    }
    else
    {
      v17 = CApplicationTileInformation::_SerializeAppInfo((__int64)this, ppstm, 2);
    }
    v3 = v17;
    goto LABEL_25;
  }
LABEL_43:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v2, &TileManagement_AppTileInfo_Revert_Stop, v3);
LABEL_45:
  if ( v3 < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)v3;
}
