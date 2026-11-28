/*
 * XREFs of ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x1803D1F80
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180025934 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18002597C (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x1803D44C8 (-_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::InitializeSecondaryTile(
        CApplicationTileInformation *this,
        struct IPropertyStore *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  __int128 v5; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+30h] [rbp-20h]
  ULONG v7; // [rsp+40h] [rbp-10h] BYREF

  *((_DWORD *)this + 28) = 1021;
  *((_DWORD *)this + 29) = 1;
  *((_DWORD *)this + 30) = 2;
  result = CApplicationTileInformation::_InitializeWithPropertyStore(this, a2);
  if ( (int)result >= 0 )
  {
    v6 = 4;
    v5 = PKEY_SecondaryTiles_Private_OriginalTileFlags;
    result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>((__int64)this + 80, &v5, &v7);
    if ( (_DWORD)result == -2147023728 )
    {
      v6 = 14;
      v5 = PKEY_Tile_Flags;
      result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                 (__int64)this + 80,
                 &v5,
                 0,
                 &v7);
      if ( (int)result >= 0 )
      {
        v4 = *((_QWORD *)this + 10);
        LOWORD(v5) = 19;
        DWORD2(v5) = v7;
        return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v4 + 48LL))(
                 v4,
                 &PKEY_SecondaryTiles_Private_OriginalTileFlags,
                 &v5);
      }
    }
  }
  return result;
}
