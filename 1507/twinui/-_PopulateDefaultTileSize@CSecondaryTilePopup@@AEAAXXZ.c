/*
 * XREFs of ?_PopulateDefaultTileSize@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E7F60
 * Callers:
 *     ?InitializeTileAndLogos@CSecondaryTilePopup@@UEAAJPEAUIObjectCollection@@@Z @ 0x1804E6B60 (-InitializeTileAndLogos@CSecondaryTilePopup@@UEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801BD1D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

void __fastcall CSecondaryTilePopup::_PopulateDefaultTileSize(struct IPropertyStore **this)
{
  int v2; // eax
  struct _tagpropertykey v3; // [rsp+20h] [rbp-20h] BYREF
  ULONG v4; // [rsp+60h] [rbp+20h] BYREF
  __int64 v5; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v5, this[5]);
  pv = 0LL;
  v3 = PKEY_Tile_Wide310x150LogoPath;
  CoTaskMemFree(0LL);
  v2 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v5, (__int128 *)&v3, (LARGE_INTEGER *)&pv);
  v3.fmtid = (GUID)PKEY_Launcher_DefaultTileSize;
  *((_DWORD *)this + 35) = v2 >= 0;
  v3.pid = 16;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v5, (__int128 *)&v3, &v4) >= 0 )
  {
    if ( v4 )
    {
      if ( v4 == 1 )
        *((_DWORD *)this + 35) = 1;
    }
    else
    {
      *((_DWORD *)this + 35) = 0;
    }
  }
  ((void (__fastcall *)(struct IPropertyStore *, _QWORD, _QWORD))this[32]->lpVtbl->GetCount)(
    this[32],
    0LL,
    *((unsigned int *)this + 35));
  CoTaskMemFree(pv);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v5);
}
