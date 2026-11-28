/*
 * XREFs of ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@PEAUIStoreCategoryResolver@@H@Z @ 0x1803D1CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x18002AFA8 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180045CB0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x1803D3EA8 (-_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x1803D44C8 (-_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::InitializePreinstallTile(
        CApplicationTileInformation *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3,
        struct IStoreCategoryResolver *a4,
        int a5)
{
  int v8; // edi
  struct IPropertyStore **v9; // rsi
  __int64 v10; // rdi
  struct IPropertyStore *v11; // rdi
  struct IPropertyStore *v12; // rdi
  unsigned __int16 *v13; // r15
  struct IPropertyStore *v14; // rdi
  __int128 v16; // [rsp+20h] [rbp-60h] BYREF
  int v17; // [rsp+30h] [rbp-50h]
  LONG v18; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+70h] [rbp-10h]

  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 28) = 58367;
  *((_DWORD *)this + 29) = 1;
  v8 = CApplicationTileInformation::_InitializeWithPropertyStore(this, a3);
  if ( v8 < 0 )
    goto LABEL_14;
  v9 = (struct IPropertyStore **)((char *)this + 80);
  v10 = *((_QWORD *)this + 10);
  LOWORD(v19) = 19;
  LODWORD(v20) = a5 != 0 ? 1 : 9;
  v8 = (*(__int64 (__fastcall **)(__int64, void *, unsigned __int16 **))(*(_QWORD *)v10 + 48LL))(
         v10,
         &PKEY_Launcher_AppState,
         &v19);
  if ( v8 < 0 )
    goto LABEL_14;
  v11 = *v9;
  LOWORD(v19) = 31;
  v20 = (__int64)a2;
  v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, unsigned __int16 **))v11->lpVtbl->SetValue)(
         v11,
         &PKEY_AppUserModel_PackageFamilyName,
         &v19);
  if ( v8 < 0 )
    goto LABEL_14;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = PKEY_AppUserModel_PackageRelativeApplicationID;
  v17 = 22;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v8 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 **)this + 10, &v16, &v19);
  if ( v8 >= 0 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v8 = GenerateAppUserModelId(a2, v19, &v22);
    if ( v8 >= 0 )
    {
      v12 = *v9;
      v13 = v22;
      LOWORD(v16) = 31;
      *((_QWORD *)&v16 + 1) = v22;
      v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int128 *))v12->lpVtbl->SetValue)(
             v12,
             &PKEY_AppUserModel_ID,
             &v16);
      if ( v8 >= 0 )
      {
        v17 = 21;
        v16 = PKEY_Launcher_WinStoreCategoryId;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    (__int64 **)this + 10,
                    &v16,
                    &v18) < 0
          && (*(int (__fastcall **)(struct IStoreCategoryResolver *, unsigned __int16 *, LONG *))(*(_QWORD *)a4 + 24LL))(
               a4,
               v13,
               &v18) >= 0 )
        {
          v14 = *v9;
          LOWORD(v16) = 19;
          DWORD2(v16) = v18;
          v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int128 *))v14->lpVtbl->SetValue)(
                 v14,
                 &PKEY_Launcher_WinStoreCategoryId,
                 &v16);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  if ( v8 >= 0 )
  {
    v8 = _ConvertStringToColorProperty(&PKEY_Tile_Background, *v9);
    if ( v8 >= 0 )
      v8 = _ConvertStringToColorProperty(&PKEY_Tile_Foreground, *v9);
LABEL_14:
    if ( v8 >= 0 )
      return (unsigned int)v8;
  }
  if ( !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)v8;
}
