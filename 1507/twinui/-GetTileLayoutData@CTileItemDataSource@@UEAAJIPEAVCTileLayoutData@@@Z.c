/*
 * XREFs of ?GetTileLayoutData@CTileItemDataSource@@UEAAJIPEAVCTileLayoutData@@@Z @ 0x1802B20F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TILE_ITEM_DATA@@QEAA@XZ @ 0x1801BE6F4 (--1TILE_ITEM_DATA@@QEAA@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1D4C (-GetItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@.c)
 */

__int64 __fastcall CTileItemDataSource::GetTileLayoutData(
        CTileItemDataSource *this,
        int a2,
        struct CTileLayoutData *a3)
{
  int Item; // edi
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v8; // [rsp+20h] [rbp-50h] BYREF
  __int128 v9; // [rsp+30h] [rbp-40h]
  __int128 v10; // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+88h] [rbp+18h] BYREF

  v13 = a2;
  LODWORD(v8) = 0;
  *((_QWORD *)&v8 + 1) = 0LL;
  *(_QWORD *)&v9 = 0LL;
  *((_QWORD *)&v9 + 1) = 0x100000000LL;
  v12 = 0LL;
  HIDWORD(v10) = 1;
  LODWORD(v10) = -1;
  *(_QWORD *)((char *)&v10 + 4) = 0xFFFFFFFFLL;
  v11 = 0LL;
  Item = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 16,
           &v13,
           (__int64)&v8);
  if ( Item >= 0 )
  {
    v5 = v9;
    *(_OWORD *)a3 = v8;
    v6 = v10;
    *((_OWORD *)a3 + 1) = v5;
    *(_QWORD *)&v5 = v11;
    *((_OWORD *)a3 + 2) = v6;
    *((_QWORD *)a3 + 6) = v5;
  }
  TILE_ITEM_DATA::~TILE_ITEM_DATA((TILE_ITEM_DATA *)&v8);
  return (unsigned int)Item;
}
