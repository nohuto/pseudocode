/*
 * XREFs of ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HashStringToDWORD@@YAKPEBG@Z
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall _GetHashFromActionInformation(
        IUnknown *a1,
        const struct CPropertyStoreHelper *a2,
        unsigned __int16 **a3)
{
  int v6; // ebx
  int v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned __int16 **v14; // rcx
  int v15; // edi
  unsigned int v16; // ebx
  unsigned int v17; // eax
  int v19; // [rsp+28h] [rbp-49h]
  int v20; // [rsp+28h] [rbp-49h]
  unsigned __int16 *v21; // [rsp+38h] [rbp-39h] BYREF
  __int64 v22; // [rsp+40h] [rbp-31h]
  __int64 v23; // [rsp+48h] [rbp-29h]
  unsigned __int16 *v24; // [rsp+50h] [rbp-21h] BYREF
  __int64 v25; // [rsp+58h] [rbp-19h]
  __int64 v26; // [rsp+60h] [rbp-11h]
  unsigned __int16 *v27[2]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v28; // [rsp+78h] [rbp+7h]
  unsigned __int16 *v29; // [rsp+88h] [rbp+17h] BYREF
  __int64 v30; // [rsp+90h] [rbp+1Fh]
  __int64 v31; // [rsp+98h] [rbp+27h]
  unsigned __int16 *v32; // [rsp+A0h] [rbp+2Fh] BYREF
  __int64 v33; // [rsp+A8h] [rbp+37h]
  __int64 v34; // [rsp+B0h] [rbp+3Fh]

  *a3 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  LODWORD(v28) = 2;
  *(_OWORD *)v27 = PKEY_Actions_ActionName;
  v33 = -1LL;
  v34 = -1LL;
  v21 = 0LL;
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 *)a2, (__int128 *)v27, &v32);
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( v6 < 0 )
  {
    v27[0] = 0LL;
    v27[1] = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
    v27[1] = (unsigned __int16 *)-1LL;
    v28 = -1LL;
    if ( (int)GetActionInformation(a1, v27, &v21, &v24) >= 0 )
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v15 = _HashStringToDWORD((BYTE *)v24);
      v16 = _HashStringToDWORD((BYTE *)v21);
      v17 = _HashStringToDWORD((BYTE *)v27[0]);
      v20 = v15;
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &v29,
             L"act_%u_%u%u",
             v17,
             v16,
             v20);
      if ( v6 >= 0 )
      {
        *a3 = v29;
        v29 = 0LL;
        v31 = 0LL;
        v30 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v14 = v27;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    *(_OWORD *)v27 = PKEY_Actions_ActivationContext;
    v26 = -1LL;
    LODWORD(v28) = 3;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 *)a2, (__int128 *)v27, &v24) < 0 )
    {
      v13 = _HashStringToDWORD((BYTE *)v32);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &v21,
             L"act_%u",
             v13);
    }
    else
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      *(GUID *)v27 = PKEY_Comment.fmtid;
      v31 = -1LL;
      LODWORD(v28) = PKEY_Comment.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64 *)a2,
                  (__int128 *)v27,
                  &v29) < 0 )
      {
        v11 = _HashStringToDWORD((BYTE *)v24);
        v12 = _HashStringToDWORD((BYTE *)v32);
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v21,
                L"act_%u_%u",
                v12,
                v11);
      }
      else
      {
        v7 = _HashStringToDWORD((BYTE *)v29);
        v8 = _HashStringToDWORD((BYTE *)v24);
        v9 = _HashStringToDWORD((BYTE *)v32);
        v19 = v7;
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v21,
                L"act_%u_%u%u",
                v9,
                v8,
                v19);
      }
      v6 = v10;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    }
    if ( v6 >= 0 )
    {
      *a3 = v21;
      v21 = 0LL;
      v23 = 0LL;
      v22 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v14 = &v21;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  return (unsigned int)v6;
}
