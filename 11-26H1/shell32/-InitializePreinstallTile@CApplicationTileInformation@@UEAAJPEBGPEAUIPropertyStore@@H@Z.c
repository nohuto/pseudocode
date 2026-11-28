/*
 * XREFs of ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x180394720
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x180395530 (-_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x180395BCC (-_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x1805792B0 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationTileInformation::InitializePreinstallTile(
        CApplicationTileInformation *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3,
        int a4)
{
  int AppUserModelId; // ebx
  struct IPropertyStore **v8; // rsi
  unsigned __int16 *v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h]
  __int16 v15; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 *v16; // [rsp+68h] [rbp-18h]

  *((_DWORD *)this + 26) = 123903;
  *(_QWORD *)((char *)this + 108) = 1LL;
  AppUserModelId = CApplicationTileInformation::_InitializeWithPropertyStore(this, a3);
  if ( AppUserModelId < 0 )
    goto LABEL_16;
  LOWORD(v10) = 19;
  LODWORD(v11) = a4 != 0 ? 1 : 9;
  v8 = (struct IPropertyStore **)((char *)this + 72);
  AppUserModelId = (*(__int64 (__fastcall **)(_QWORD, void *, unsigned __int16 **))(**((_QWORD **)this + 9) + 48LL))(
                     *((_QWORD *)this + 9),
                     &PKEY_Launcher_AppState,
                     &v10);
  if ( AppUserModelId < 0 )
    goto LABEL_16;
  LOWORD(v10) = 31;
  v11 = (__int64)a2;
  AppUserModelId = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, unsigned __int16 **))(*v8)->lpVtbl->SetValue)(
                     *v8,
                     &PKEY_AppUserModel_PackageFamilyName,
                     &v10);
  if ( AppUserModelId < 0 )
    goto LABEL_16;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
  v11 = -1LL;
  v12 = -1LL;
  *(_OWORD *)v13 = PKEY_AppUserModel_PackageRelativeApplicationID;
  LODWORD(v14) = 22;
  AppUserModelId = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                     (_QWORD *)this + 9,
                     (__int128 *)v13,
                     &v10);
  if ( AppUserModelId >= 0 )
  {
    v13[0] = 0LL;
    v13[1] = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v13);
    v13[1] = (unsigned __int16 *)-1LL;
    v14 = -1LL;
    AppUserModelId = GenerateAppUserModelId(a2, v10, v13);
    if ( AppUserModelId >= 0 )
    {
      v15 = 31;
      v16 = v13[0];
      AppUserModelId = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))(*v8)->lpVtbl->SetValue)(
                         *v8,
                         &PKEY_AppUserModel_ID,
                         &v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
  if ( AppUserModelId < 0
    || (AppUserModelId = _ConvertStringToColorProperty(&PKEY_Tile_Background, *v8), AppUserModelId < 0)
    || (AppUserModelId = _ConvertStringToColorProperty(&PKEY_Tile_Foreground, *v8), AppUserModelId < 0) )
  {
LABEL_16:
    if ( !*((_DWORD *)this + 32) )
      *((_DWORD *)this + 32) = 12;
  }
  return (unsigned int)AppUserModelId;
}
