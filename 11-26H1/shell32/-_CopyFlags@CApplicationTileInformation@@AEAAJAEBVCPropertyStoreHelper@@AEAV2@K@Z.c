/*
 * XREFs of ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x180395604
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180395CE0 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180393A38 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CApplicationTileInformation::_CopyFlags(
        CApplicationTileInformation *this,
        const struct CPropertyStoreHelper *a2,
        struct CPropertyStoreHelper *a3,
        int a4)
{
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+30h] [rbp-20h]
  ULONG v12; // [rsp+40h] [rbp-10h] BYREF
  ULONG v13; // [rsp+44h] [rbp-Ch] BYREF

  v12 = 0;
  v10 = PKEY_Tile_Flags;
  v11 = 14;
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
             a3,
             (__int64)&v10,
             (__int64)a3,
             &v12);
  if ( (int)result >= 0 )
  {
    v13 = 0;
    v10 = PKEY_Tile_Flags;
    v11 = 14;
    result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
               a2,
               (__int64)&v10,
               v8,
               &v13);
    if ( (int)result >= 0 )
    {
      v9 = *(_QWORD *)a3;
      v13 &= a4;
      LOWORD(v10) = 19;
      v12 = v13 | v12 & ~a4 & 0x1E3FF;
      DWORD2(v10) = v12;
      return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v9 + 48LL))(
               v9,
               &PKEY_Tile_Flags,
               &v10);
    }
  }
  return result;
}
