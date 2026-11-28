/*
 * XREFs of ?_NotifySecondaryRearrangingTilesThatRearrangeStarted@CTileRearrangeEngine@@AEAAJXZ @ 0x1802FAE44
 * Callers:
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ?_GetTiles@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x18011D164 (-_GetTiles@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHa.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 */

__int64 __fastcall CTileRearrangeEngine::_NotifySecondaryRearrangingTilesThatRearrangeStarted(
        CTileRearrangeEngine *this)
{
  int Item; // esi
  unsigned __int64 i; // rdi
  __int64 v4; // rbx
  __int64 Tiles; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  Item = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 63); ++i )
  {
    if ( Item < 0 )
      break;
    v4 = *((_QWORD *)this + 62) + 4 * i;
    Tiles = CTileRearrangeEngine::_GetTiles((__int64)this);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             Tiles,
             v4,
             &v8);
    if ( Item >= 0 )
    {
      v6 = element_interface_cast<IRearrangableGridElement>(v8);
      if ( v6 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, 0LL);
    }
  }
  return (unsigned int)Item;
}
