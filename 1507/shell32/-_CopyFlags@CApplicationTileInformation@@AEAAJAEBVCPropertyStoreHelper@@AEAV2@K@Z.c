/*
 * XREFs of ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x1800247B0
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180024894 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180025934 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationTileInformation::_CopyFlags(
        CApplicationTileInformation *this,
        const struct CPropertyStoreHelper *a2,
        struct CPropertyStoreHelper *a3,
        int a4)
{
  __int64 result; // rax
  __int64 v8; // rdi
  __int128 v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v10 = 14;
  v9 = PKEY_Tile_Flags;
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(a3, &v9, 0LL, &v11);
  if ( (int)result >= 0 )
  {
    v10 = 14;
    v9 = PKEY_Tile_Flags;
    result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(a2, &v9, 0LL, &v12);
    if ( (int)result >= 0 )
    {
      v8 = *(_QWORD *)a3;
      v12 &= a4;
      LOWORD(v9) = 19;
      v11 = v12 | (unsigned __int16)v11 & (unsigned __int16)~(_WORD)a4 & 0xE3FF;
      DWORD2(v9) = v11;
      return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v8 + 48LL))(
               v8,
               &PKEY_Tile_Flags,
               &v9);
    }
  }
  return result;
}
