/*
 * XREFs of ?FixUpPackageProperties@@YAJPEAUIPropertyStore@@0@Z @ 0x180594004
 * Callers:
 *     ?_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z @ 0x1803D539C (-_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z.c)
 *     ?CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z @ 0x18059365C (-CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180025934 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z @ 0x1803D12FC (-CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z.c)
 */

__int64 __fastcall FixUpPackageProperties(struct IPropertyStore *a1, struct IPropertyStore *a2)
{
  int AsUInt32With; // ebx
  unsigned int v4; // eax
  unsigned int v5; // eax
  struct IPropertyStore *v7; // [rsp+30h] [rbp-30h] BYREF
  struct IPropertyStore *v8; // [rsp+38h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-10h]
  unsigned int v11; // [rsp+88h] [rbp+28h] BYREF
  int v12; // [rsp+90h] [rbp+30h] BYREF
  int v13; // [rsp+98h] [rbp+38h] BYREF

  v7 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->AddRef)(a2);
  AsUInt32With = CPropertyStoreHelper::CopyPropertiesFrom(
                   (CPropertyStoreHelper *)&v7,
                   a1,
                   (const struct _tagpropertykey *const *)&off_1806B7B50,
                   2u);
  if ( AsUInt32With >= 0 )
  {
    v8 = a1;
    if ( a1 )
      ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
    v10 = 14;
    v9 = PKEY_Tile_Flags;
    AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                     (__int64)&v8,
                     &v9,
                     0,
                     &v12);
    if ( AsUInt32With >= 0 )
    {
      v10 = 14;
      v9 = PKEY_Tile_Flags;
      AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                       (__int64)&v7,
                       &v9,
                       0,
                       &v13);
      if ( AsUInt32With >= 0 )
      {
        v9 = PKEY_SecondaryTiles_Private_OriginalTileFlags;
        v10 = 4;
        AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                         (__int64)&v7,
                         &v9,
                         v13,
                         &v11);
        if ( AsUInt32With >= 0 )
        {
          if ( (v12 & 4) != 0 && (v11 & 4) != 0 )
            v4 = v11 | 4;
          else
            v4 = v11 & 0xFFFFFFFB;
          if ( (v12 & 8) != 0 && (v4 & 8) != 0 )
            v5 = v4 | 8;
          else
            v5 = v4 & 0xFFFFFFF7;
          LOWORD(v9) = 19;
          v11 = v5;
          DWORD2(v9) = v5;
          AsUInt32With = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, __int128 *))v7->lpVtbl->SetValue)(
                           v7,
                           &PKEY_Tile_Flags,
                           &v9);
        }
      }
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v7);
  return (unsigned int)AsUInt32With;
}
