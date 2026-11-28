/*
 * XREFs of ?_CollectMiscSqmData@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E7378
 * Callers:
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_tagpropertykey@@@Z @ 0x1801BD3BC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_t.c)
 */

void __fastcall CSecondaryTilePopup::_CollectMiscSqmData(struct IPropertyStore **this)
{
  unsigned int v2; // r14d
  unsigned int v3; // r14d
  unsigned int v4; // ebx
  __int64 v5; // rax
  struct _tagpropertykey v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v7, this[5]);
  v6 = PKEY_Tile_Wide310x150LogoPath;
  v2 = 2;
  if ( CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(&v7, (__int128 *)&v6) )
  {
    v6 = PKEY_Tile_Square310x310LogoPath;
    v2 = 3;
    if ( CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(&v7, (__int128 *)&v6) )
      v2 = 4;
  }
  ((void (__fastcall *)(struct IPropertyStore *, __int64, _QWORD))this[32]->lpVtbl->GetCount)(this[32], 2LL, v2);
  v3 = 0;
  v4 = 1;
  if ( (unsigned __int64)this[29] > 1 )
  {
    v5 = 1LL;
    do
    {
      CPropertyStoreHelper::CPropertyStoreHelper(
        (CPropertyStoreHelper *)&v8,
        (struct IPropertyStore *)this[28][v5].lpVtbl);
      v6.pid = 2;
      v6.fmtid = (GUID)PKEY_Tile_SmallLogoPath;
      if ( CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(&v8, (__int128 *)&v6) )
        ++v3;
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v8);
      v5 = ++v4;
    }
    while ( v4 < (unsigned __int64)this[29] );
  }
  ((void (__fastcall *)(struct IPropertyStore *, __int64, _QWORD))this[32]->lpVtbl->GetCount)(this[32], 8LL, v3);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v7);
}
