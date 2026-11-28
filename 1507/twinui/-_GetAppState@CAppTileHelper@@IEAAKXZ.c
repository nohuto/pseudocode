/*
 * XREFs of ?_GetAppState@CAppTileHelper@@IEAAKXZ @ 0x18051CF48
 * Callers:
 *     ?IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CC8C (-IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18001118C (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CAppTileHelper::_GetAppState(CAppTileHelper *this)
{
  unsigned __int32 v2; // edi
  int v3; // eax
  LONG v4; // ecx
  struct _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF
  LONG v7; // [rsp+60h] [rbp+8h] BYREF
  char v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v7 = 0;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v8, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v8,
              *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1),
              0,
              (__int64)&PKEY_Launcher_AppState,
              1u) >= 0 )
  {
    v6 = PKEY_Launcher_AppState;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((__int64)&v8, (__int128 *)&v6, &v7);
    v4 = v7;
    if ( v3 < 0 )
      v4 = 0;
    v2 = v4;
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v8);
  return v2;
}
