/*
 * XREFs of ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x180403408
 * Callers:
 *     ?_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FDE38 (-_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFullStorageProviderId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FF990 (-_GetFullStorageProviderId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVAR.c)
 *     ?_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FFCD4 (-_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDF.c)
 *     ?_GetIsShared@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804001D0 (-_GetIsShared@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804004B0 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402CE0 (-_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetStorageProviderId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180403350 (-_GetStorageProviderId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?_GetStorageProviderRemoteUri@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804038D0 (-_GetStorageProviderRemoteUri@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DC7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3200 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180404CEC (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 */

__int64 __fastcall CFSFolder::_GetStorageProviderInfoFromChildId(
        enum _PROGRESS_INVOKE_SETTING *pInvokeSetting,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        enum STORAGE_PROVIDER_INFO_FLAGS *a5,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a6,
        unsigned __int16 **a7,
        unsigned __int16 **Status,
        struct IStorageProviderHandlerPriv **a9)
{
  bool v11; // r15
  int Instance; // ebx
  __int64 v13; // rdi
  int v14; // eax
  CStorageProviderInfo *v15; // rdi
  CStorageProviderInfo *v16; // rdi
  CStorageProviderInfo *v17; // rdi
  int v18; // eax
  LPWSTR v19; // rcx
  int IsNetFolder; // eax
  const wchar_t *v21; // rdx
  CStorageProviderInfo *v24; // [rsp+50h] [rbp-B0h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  LPWSTR pszPath; // [rsp+90h] [rbp-70h] BYREF
  struct IStorageProviderHandlerPriv *v33; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v34; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  BOOL v37; // [rsp+B8h] [rbp-48h] BYREF
  int v38; // [rsp+BCh] [rbp-44h] BYREF
  _BYTE v39[528]; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)SecuritySet = a2;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  if ( a6 )
    *(_DWORD *)a6 = 0;
  if ( a7 )
    *a7 = 0LL;
  if ( Status )
    *Status = 0LL;
  if ( a9 )
    *a9 = 0LL;
  v11 = 0;
  Instance = (*(__int64 (__fastcall **)(enum _PROGRESS_INVOKE_SETTING *, _QWORD, _BYTE *, __int64))(*((_QWORD *)pInvokeSetting + 39)
                                                                                                  + 72LL))(
               pInvokeSetting + 78,
               *(_QWORD *)SecuritySet,
               v39,
               260LL);
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_SyncRootManager,
                 0LL,
                 &GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f,
                 (void **)SecuritySet);
    if ( Instance >= 0 )
    {
      v24 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v13 = *(_QWORD *)SecuritySet;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v24);
      v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *, CStorageProviderInfo **, unsigned __int16 **, BOOL *))(*(_QWORD *)v13 + 32LL))(
              v13,
              v39,
              &v24,
              &v29,
              &v37);
      Instance = v14;
      if ( v14 < 0 )
      {
        v11 = v14 == -2147023728;
      }
      else
      {
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        v15 = v24;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        v35 = -1LL;
        v36 = -1LL;
        Instance = (*(__int64 (__fastcall **)(CStorageProviderInfo *, unsigned __int16 **))(*(_QWORD *)v15 + 24LL))(
                     v15,
                     &v34);
        if ( Instance >= 0 )
        {
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v16 = v24;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          Instance = (*(__int64 (__fastcall **)(CStorageProviderInfo *, unsigned __int16 **))(*(_QWORD *)v16 + 40LL))(
                       v16,
                       &v26);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(CStorageProviderInfo *, int *))(*(_QWORD *)v24 + 128LL))(v24, &v38);
            if ( Instance >= 0 )
            {
              v33 = 0LL;
              if ( a9 )
              {
                v17 = v24;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
                Instance = (*(__int64 (__fastcall **)(CStorageProviderInfo *, GUID *, struct IStorageProviderHandlerPriv **))(*(_QWORD *)v17 + 120LL))(
                             v17,
                             &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                             &v33);
              }
              if ( Instance >= 0 )
              {
                pszPath = 0LL;
                v18 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, unsigned __int16 *, LPWSTR *))(**(_QWORD **)SecuritySet + 72LL))(
                        *(_QWORD *)SecuritySet,
                        v34,
                        v29,
                        &pszPath);
                v19 = pszPath;
                Instance = v18;
                if ( v18 >= 0 )
                {
                  PathRemoveBackslashW(pszPath);
                  if ( a3 )
                  {
                    *a3 = v26;
                    v26 = 0LL;
                    v28 = 0LL;
                    v27 = 0LL;
                  }
                  if ( a4 )
                  {
                    *a4 = v34;
                    v34 = 0LL;
                    v36 = 0LL;
                    v35 = 0LL;
                  }
                  if ( a5 )
                    *(_DWORD *)a5 = v38;
                  if ( a6 )
                    *(_DWORD *)a6 = v37;
                  if ( a7 )
                  {
                    v19 = 0LL;
                    *a7 = pszPath;
                  }
                  else
                  {
                    v19 = pszPath;
                  }
                  if ( Status )
                  {
                    *Status = v29;
                    v29 = 0LL;
                    v31 = 0LL;
                    v30 = 0LL;
                  }
                  if ( a9 )
                  {
                    *a9 = v33;
                    v33 = 0LL;
                  }
                }
                pszPath = 0LL;
                CoTaskMemFree(v19);
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    if ( v11 )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      IsNetFolder = CFSFolder::_IsNetFolder((CFSFolder *)pInvokeSetting);
      v21 = L"network";
      if ( !IsNetFolder )
        v21 = L"computer";
      Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (LPVOID *)&v26,
                   (__int64)v21,
                   0xFFFFFFFFFFFFFFFFuLL);
      if ( Instance >= 0 )
      {
        v29 = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                     (__int64)&v29,
                     &v26);
        if ( Instance >= 0 )
        {
          if ( a3 )
          {
            *a3 = v26;
            v26 = 0LL;
            v28 = 0LL;
            v27 = 0LL;
          }
          if ( a4 )
          {
            *a4 = v29;
            v29 = 0LL;
            v31 = 0LL;
            v30 = 0LL;
          }
          Instance = 1;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
  }
  return (unsigned int)Instance;
}
