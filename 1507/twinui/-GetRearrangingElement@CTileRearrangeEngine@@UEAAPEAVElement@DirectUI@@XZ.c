/*
 * XREFs of ?GetRearrangingElement@CTileRearrangeEngine@@UEAAPEAVElement@DirectUI@@XZ @ 0x18011D430
 * Callers:
 *     ?SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z @ 0x18011A620 (-SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z.c)
 *     ?CancelActiveRearrange@CTileRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z @ 0x18011D470 (-CancelActiveRearrange@CTileRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z.c)
 * Callees:
 *     ?_GetTiles@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x18011D164 (-_GetTiles@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHa.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 */

struct DirectUI::Element *__fastcall CTileRearrangeEngine::GetRearrangingElement(CTileRearrangeEngine *this)
{
  char *v1; // rbx
  __int64 Tiles; // rax
  int Item; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 256;
  Tiles = CTileRearrangeEngine::_GetTiles((__int64)this);
  Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           Tiles,
           v1,
           &v6);
  v4 = 0LL;
  if ( Item >= 0 )
    return (struct DirectUI::Element *)v6;
  return (struct DirectUI::Element *)v4;
}
