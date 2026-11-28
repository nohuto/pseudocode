/*
 * XREFs of ?ReplaceShowNameFlags@@YAXAEBVCPropertyStoreHelper@@0@Z @ 0x1804E6FB0
 * Callers:
 *     ?_ExtractData@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E7CDC (-_ExtractData@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ReplaceShowNameFlags(const struct CPropertyStoreHelper *a1, const struct CPropertyStoreHelper *a2)
{
  __int64 v3; // rdi
  __int128 v4; // [rsp+20h] [rbp-20h] BYREF
  int v5; // [rsp+30h] [rbp-10h]
  ULONG v6; // [rsp+50h] [rbp+10h] BYREF
  ULONG v7; // [rsp+60h] [rbp+20h] BYREF

  v5 = 14;
  v4 = PKEY_Tile_Flags;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>((__int64 *)a2, &v4, 0, &v7);
  v5 = 14;
  v4 = PKEY_Tile_Flags;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>((__int64 *)a1, &v4, 0, &v6);
  v3 = *(_QWORD *)a1;
  v6 ^= ((unsigned __int8)v7 ^ (unsigned __int8)v6) & 0xA1;
  DWORD2(v4) = v6;
  LOWORD(v4) = 19;
  (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v3 + 48LL))(v3, &PKEY_Tile_Flags, &v4);
}
