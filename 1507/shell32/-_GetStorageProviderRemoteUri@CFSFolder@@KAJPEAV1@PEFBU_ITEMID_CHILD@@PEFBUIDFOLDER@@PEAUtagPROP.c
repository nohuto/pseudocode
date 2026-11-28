/*
 * XREFs of ?_GetStorageProviderRemoteUri@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804038D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x180403408 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 */

__int64 __fastcall CFSFolder::_GetStorageProviderRemoteUri(
        enum _PROGRESS_INVOKE_SETTING *pInvokeSetting,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int StorageProviderInfoFromChildId; // edi
  struct IStorageProviderHandlerPriv *v7; // rbx
  WCHAR *v8; // rsi
  BSTR v9; // rdi
  __int64 v10; // rax
  OLECHAR *v11; // rcx
  struct _ITEMID_CHILD *v13; // [rsp+50h] [rbp-B0h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  struct IStorageProviderHandlerPriv *v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *Source; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-88h]
  __int64 v19; // [rsp+80h] [rbp-80h]
  LPCWSTR pszFile2; // [rsp+88h] [rbp-78h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v23; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  WCHAR pszFile1[264]; // [rsp+C0h] [rbp-40h] BYREF

  v13 = a2;
  StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(enum _PROGRESS_INVOKE_SETTING *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)pInvokeSetting + 39) + 72LL))(
                                     pInvokeSetting + 78,
                                     a2,
                                     pszFile1,
                                     260LL);
  if ( StorageProviderInfoFromChildId >= 0 )
  {
    pszFile2 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile2);
    v21 = -1LL;
    v22 = -1LL;
    StorageProviderInfoFromChildId = CFSFolder::_GetStorageProviderInfoFromChildId(
                                       pInvokeSetting,
                                       v13,
                                       0LL,
                                       0LL,
                                       0LL,
                                       0LL,
                                       (unsigned __int16 **)&pszFile2,
                                       &v23,
                                       &v15);
    if ( StorageProviderInfoFromChildId >= 0 && (v7 = v15) != 0LL )
    {
      v8 = &pszFile1[PathCommonPrefixW(pszFile1, pszFile2, 0LL)];
      if ( *v8 == 92 )
        ++v8;
      bstrString = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&bstrString);
      StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(struct IStorageProviderHandlerPriv *, BSTR *))(*(_QWORD *)v7 + 24LL))(
                                         v7,
                                         &bstrString);
      if ( StorageProviderInfoFromChildId >= 0 )
      {
        v9 = bstrString;
        Source = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
        v18 = -1LL;
        v19 = -1LL;
        StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(BSTR, WCHAR *, unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v9 + 32LL))(
                                           v9,
                                           v8,
                                           v23,
                                           &Source);
        if ( StorageProviderInfoFromChildId >= 0 )
          StorageProviderInfoFromChildId = InitPropVariantFromString(Source, a4);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&bstrString);
    }
    else if ( (pInvokeSetting[134] & 0x20) != 0 )
    {
      v10 = *((_QWORD *)pInvokeSetting + 6);
      v16 = 0LL;
      StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(enum _PROGRESS_INVOKE_SETTING *, _QWORD, __int64, struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))(v10 + 80))(
                                         pInvokeSetting + 12,
                                         0LL,
                                         1LL,
                                         &v13,
                                         &IID_IUri,
                                         0LL,
                                         &v16);
      if ( StorageProviderInfoFromChildId >= 0 )
      {
        bstrString = 0LL;
        StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v16 + 56LL))(
                                           v16,
                                           &bstrString);
        if ( StorageProviderInfoFromChildId < 0 )
        {
          v11 = bstrString;
        }
        else
        {
          v11 = 0LL;
          a4->vt = 8;
          a4->hVal.QuadPart = (LONGLONG)bstrString;
          bstrString = 0LL;
        }
        if ( v11 )
          SysFreeString(v11);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile2);
  }
  return (unsigned int)StorageProviderInfoFromChildId;
}
