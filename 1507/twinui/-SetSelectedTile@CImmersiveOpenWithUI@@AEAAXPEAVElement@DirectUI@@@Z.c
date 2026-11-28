/*
 * XREFs of ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802738B8
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180275B74 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x180272BD8 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 */

void __fastcall CImmersiveOpenWithUI::SetSelectedTile(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  char IsStoreTile; // al
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::Element *v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  memset(v5, 0, 24);
  IsStoreTile = CImmersiveOpenWithUI::IsStoreTile(a2);
  DirectUI::Element::SetEnabled(this[23], IsStoreTile == 0);
  v6 = 0LL;
  if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              this + 40,
              &v7,
              &v6) < 0 )
  {
    if ( a2 != this[22] )
      this[21] = 0LL;
  }
  else
  {
    this[21] = a2;
  }
  DirectUI::Element::SetEnabled(this[24], v6 != 0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
}
