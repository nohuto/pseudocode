/*
 * XREFs of ?RemoveFakeTile@CGridGroup@@UEAAJI@Z @ 0x1802E7BE0
 * Callers:
 *     ?RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z @ 0x1802D12F0 (-RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z.c)
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?RemoveFakeTile@CFakeTileHost@@UEAAJI@Z @ 0x180303D40 (-RemoveFakeTile@CFakeTileHost@@UEAAJI@Z.c)
 */

__int64 __fastcall CGridGroup::RemoveFakeTile(CGridGroup *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  char v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 46);
  if ( !v2
    || (result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 192) + 48LL))(v2 + 192, a2),
        (int)result < 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 16) + 128LL))(
               *((_QWORD *)this + 16),
               a2,
               &v6);
    if ( (int)result >= 0 )
    {
      result = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                 (__int64)this + 16,
                 (__int64)&v6,
                 &v7);
      if ( (int)result >= 0 )
        return CFakeTileHost::RemoveFakeTile((CFakeTileHost *)(v7 + 192), a2);
    }
  }
  return result;
}
