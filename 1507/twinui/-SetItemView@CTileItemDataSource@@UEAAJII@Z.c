/*
 * XREFs of ?SetItemView@CTileItemDataSource@@UEAAJII@Z @ 0x1802B2BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TILE_ITEM_DATA@@QEAA@XZ @ 0x1801BE6F4 (--1TILE_ITEM_DATA@@QEAA@XZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUTILE_ITEM_DATA@@PEAU2@@Z @ 0x1801BE78C (-_AddUpdateItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?GetItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1D4C (-GetItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@.c)
 */

__int64 __fastcall CTileItemDataSource::SetItemView(CTileItemDataSource *this, int a2, int a3)
{
  char *v3; // rdi
  int Item; // ebx
  int v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-40h]
  int v10; // [rsp+48h] [rbp-38h]
  int v11; // [rsp+4Ch] [rbp-34h]
  int v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+54h] [rbp-2Ch]
  int v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+5Ch] [rbp-24h]
  __int128 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+98h] [rbp+18h] BYREF

  v18 = a2;
  v7 = 0;
  v3 = (char *)this + 16;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v14 = 0;
  v17 = 0LL;
  v11 = 1;
  v15 = 1;
  v12 = -1;
  v13 = -1;
  v16 = 0LL;
  Item = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 16,
           &v18,
           (__int64)&v7);
  if ( Item >= 0 )
  {
    v12 = a3;
    Item = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             (__int64)v3,
             0,
             &v18,
             (const struct TILE_ITEM_DATA *)&v7);
  }
  TILE_ITEM_DATA::~TILE_ITEM_DATA((TILE_ITEM_DATA *)&v7);
  return (unsigned int)Item;
}
