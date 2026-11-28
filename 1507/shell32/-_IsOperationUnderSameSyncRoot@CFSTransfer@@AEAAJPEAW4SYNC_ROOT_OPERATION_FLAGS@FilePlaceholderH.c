/*
 * XREFs of ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180418DC4
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180413650 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180416708 (-_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004DED4 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3200 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE7C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CCDCC (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803CCEA4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1803CCEA4.c)
 */

__int64 __fastcall CFSTransfer::_IsOperationUnderSameSyncRoot(
        CFSTransfer *this,
        enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *a2)
{
  int v4; // r15d
  int v5; // r12d
  void *v6; // rsi
  WCHAR *v7; // rax
  int v8; // esi
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  PWSTR v11; // r13
  void *v12; // rdi
  BOOL v14; // [rsp+38h] [rbp-51h] BYREF
  void *v15; // [rsp+40h] [rbp-49h] BYREF
  BOOL v16; // [rsp+48h] [rbp-41h] BYREF
  CStorageProviderInfo *v17; // [rsp+50h] [rbp-39h] BYREF
  CStorageProviderInfo *v18; // [rsp+58h] [rbp-31h] BYREF
  const WCHAR *v19; // [rsp+60h] [rbp-29h] BYREF
  __int64 v20; // [rsp+68h] [rbp-21h]
  __int64 v21; // [rsp+70h] [rbp-19h]
  PWSTR ppszPathOut; // [rsp+78h] [rbp-11h] BYREF
  __int64 v23; // [rsp+80h] [rbp-9h]
  __int64 v24; // [rsp+88h] [rbp-1h]
  const WCHAR *v25; // [rsp+90h] [rbp+7h] BYREF
  __int64 v26; // [rsp+98h] [rbp+Fh]
  __int64 v27; // [rsp+A0h] [rbp+17h]

  *(_DWORD *)a2 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  v4 = CSyncRootManager_CreateInstance(&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f, &v15);
  if ( v4 >= 0 )
  {
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v17 = 0LL;
    v16 = 0;
    if ( *((_QWORD *)this + 26) )
    {
      v6 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v17);
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, CStorageProviderInfo **, const WCHAR **, BOOL *))(*(_QWORD *)v6 + 32LL))(
             v6,
             *((_QWORD *)this + 26),
             &v17,
             &v25,
             &v16);
      if ( v5 >= 0 )
        *(_DWORD *)a2 |= 1u;
    }
    else
    {
      v5 = -2147023728;
    }
    v7 = (WCHAR *)*((_QWORD *)this + 32);
    v8 = 0;
    ppszPathOut = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( v7 )
    {
      v11 = v7;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v9 = (const WCHAR *)*((_QWORD *)this + 31);
      v23 = -1LL;
      v24 = -1LL;
      v10 = PathAllocCombine(v9, (PCWSTR)this + 140, 1u, &ppszPathOut);
      v11 = ppszPathOut;
      v8 = v10;
    }
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v18 = 0LL;
    v14 = 0;
    if ( v8 >= 0 )
    {
      v12 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v18);
      v8 = (*(__int64 (__fastcall **)(void *, PWSTR, CStorageProviderInfo **, const WCHAR **, BOOL *))(*(_QWORD *)v12 + 32LL))(
             v12,
             v11,
             &v18,
             &v19,
             &v14);
      if ( v8 >= 0 )
        *(_DWORD *)a2 |= 2u;
    }
    if ( v5 >= 0
      && v8 >= 0
      && !(*(unsigned int (__fastcall **)(CStorageProviderInfo *, CStorageProviderInfo *))(*(_QWORD *)v17 + 48LL))(
            v17,
            v18)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &v19,
           &v25) == 2 )
    {
      *(_DWORD *)a2 |= 4u;
      if ( !v16 && v14 )
        *(_DWORD *)a2 |= 8u;
    }
    if ( (unsigned int)IsErrorNotFoundHResult(v5) )
    {
      if ( !(unsigned int)IsErrorNotFoundHResult(v8) )
        v4 = v8;
    }
    else
    {
      v4 = v5;
    }
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v4;
}
