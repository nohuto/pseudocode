/*
 * XREFs of ?GetTileLayoutPositionFlags@CPagedFileLayout@@UEAA?AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z @ 0x180598BD0
 * Callers:
 *     ?GetTileLayoutPositionFlags@CPagedFileLayout@@W7EAA?AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z @ 0x180162090 (-GetTileLayoutPositionFlags@CPagedFileLayout@@W7EAA-AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z.c)
 *     ?GetTileLayoutPositionFlags@CPagedFileLayout@@WBA@EAA?AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z @ 0x1801620A0 (-GetTileLayoutPositionFlags@CPagedFileLayout@@WBA@EAA-AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 */

__int64 __fastcall CPagedFileLayout::GetTileLayoutPositionFlags(unsigned int *a1, int a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  v6 = 0LL;
  if ( (int)CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (__int64)(a1 + 12),
              (__int64)&v7,
              &v6) >= 0 )
  {
    v4 = *(_QWORD *)(v6 + 16) / (unsigned __int64)a1[26];
    if ( *(_DWORD *)(v6 + 28) )
      LODWORD(v4) = a1[28] + v4;
    if ( !(_DWORD)v4 )
      v3 = 5;
    if ( (_DWORD)v4 == a1[27] - 1 )
      v3 |= 0xAu;
  }
  return v3;
}
