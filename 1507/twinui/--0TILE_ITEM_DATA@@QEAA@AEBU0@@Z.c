/*
 * XREFs of ??0TILE_ITEM_DATA@@QEAA@AEBU0@@Z @ 0x1801BE688
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUTILE_ITEM_DATA@@PEAU2@@Z @ 0x1801BE78C (-_AddUpdateItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

TILE_ITEM_DATA *__fastcall TILE_ITEM_DATA::TILE_ITEM_DATA(TILE_ITEM_DATA *this, const struct TILE_ITEM_DATA *a2)
{
  _QWORD *v4; // rcx

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  v4 = (_QWORD *)((char *)this + 56);
  *v4 = *((_QWORD *)a2 + 7);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v4);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 8);
  *((_BYTE *)this + 72) = *((_BYTE *)a2 + 72);
  return this;
}
