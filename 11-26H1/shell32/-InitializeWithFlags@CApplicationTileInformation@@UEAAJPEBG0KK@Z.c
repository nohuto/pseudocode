/*
 * XREFs of ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBG0KK@Z @ 0x180394A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x18031C448 (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180579324 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationTileInformation::InitializeWithFlags(
        CApplicationTileInformation *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  _QWORD *v8; // r14
  HRESULT v9; // ebx
  unsigned __int16 *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int16 v14; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-10h]

  *((_DWORD *)this + 27) = 1;
  *((_DWORD *)this + 28) = 3;
  v8 = (_QWORD *)((char *)this + 72);
  v9 = CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory((void **)this + 9);
  if ( v9 < 0 )
    goto LABEL_13;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v9 = ParseAppUserModelId(a2, &v11, 0LL);
  if ( v9 >= 0 )
  {
    v14 = 31;
    v15 = a2;
    v9 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
           *v8,
           &PKEY_AppUserModel_ID,
           &v14);
    if ( v9 >= 0 )
    {
      v14 = 31;
      v15 = v11;
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
             *v8,
             &PKEY_AppUserModel_PackageFamilyName,
             &v14);
      if ( v9 >= 0 )
      {
        v14 = 19;
        LODWORD(v15) = a5;
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
               *v8,
               &PKEY_Tile_Flags,
               &v14);
        if ( v9 >= 0 )
          *((_DWORD *)this + 26) = a4 & 0x1E3FF;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v11);
  if ( v9 < 0 )
  {
LABEL_13:
    if ( !*((_DWORD *)this + 32) )
      *((_DWORD *)this + 32) = 12;
  }
  return (unsigned int)v9;
}
