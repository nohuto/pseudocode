/*
 * XREFs of ?GetTileItem@CTileItemDataSource@@UEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B1E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TILE_ITEM_DATA@@QEAA@XZ @ 0x1801BE6F4 (--1TILE_ITEM_DATA@@QEAA@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1D4C (-GetItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@.c)
 */

__int64 __fastcall CTileItemDataSource::GetTileItem(
        CTileItemDataSource *this,
        int a2,
        struct IShellItem **a3,
        struct IItem **a4)
{
  int Item; // ebx
  struct IItem *v7; // rdi
  int v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-40h]
  int v12; // [rsp+38h] [rbp-38h]
  int v13; // [rsp+3Ch] [rbp-34h]
  int v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+44h] [rbp-2Ch]
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  __int128 v18; // [rsp+50h] [rbp-20h]
  struct IItem *v19; // [rsp+60h] [rbp-10h] BYREF
  int v20; // [rsp+98h] [rbp+28h] BYREF

  v20 = a2;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v16 = 0;
  v19 = 0LL;
  v13 = 1;
  v17 = 1;
  v14 = -1;
  v15 = -1;
  v18 = 0LL;
  Item = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 16,
           &v20,
           (__int64)&v9);
  if ( Item >= 0 )
  {
    if ( a3 )
      Item = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))&v18 + 1))(
               *((_QWORD *)&v18 + 1),
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    if ( Item >= 0 )
    {
      if ( a4 )
      {
        v7 = v19;
        if ( v19 )
        {
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
          Item = 0;
          *a4 = v7;
        }
      }
    }
  }
  TILE_ITEM_DATA::~TILE_ITEM_DATA((TILE_ITEM_DATA *)&v9);
  return (unsigned int)Item;
}
