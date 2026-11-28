/*
 * XREFs of ?GetFenceTileCount@CTileLayoutGroup@@QEAAHPEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059B98C
 * Callers:
 *     ?GetFenceTileCount@CTileLayout@@UEAAHI@Z @ 0x180595610 (-GetFenceTileCount@CTileLayout@@UEAAHI@Z.c)
 * Callees:
 *     ?GetItemByCell@CTileLayoutGroup@@QEBAJAEBUtagPOINT@@PEAI@Z @ 0x18059BA60 (-GetItemByCell@CTileLayoutGroup@@QEBAJAEBUtagPOINT@@PEAI@Z.c)
 *     ?_GetFenceCellsForItem@CTileLayoutGroup@@AEAA?AUCRect@Geometry@@PEAVCTileLayoutItem@@AEBVCTileLayoutMetrics@@@Z @ 0x18059C788 (-_GetFenceCellsForItem@CTileLayoutGroup@@AEAA-AUCRect@Geometry@@PEAVCTileLayoutItem@@AEBVCTileLa.c)
 */

__int64 __fastcall CTileLayoutGroup::GetFenceTileCount(
        CTileLayoutGroup *this,
        struct CTileLayoutItem *a2,
        const struct CTileLayoutMetrics *a3)
{
  unsigned int v3; // ebx
  LONG v6; // ecx
  LONG v7; // eax
  struct tagPOINT v9; // [rsp+20h] [rbp-20h] BYREF
  struct tagPOINT v10; // [rsp+28h] [rbp-18h] BYREF
  _DWORD v11[4]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+28h] BYREF
  struct tagPOINT v13; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0;
  if ( *((_DWORD *)a2 + 6) == 3 )
  {
    CTileLayoutGroup::_GetFenceCellsForItem(this, v11, a2);
    v6 = v11[2] - *((_DWORD *)a3 + 11);
    v10.y = v11[1];
    v7 = v11[3] - *((_DWORD *)a3 + 11);
    v13.x = v6;
    v10.x = v6;
    v13.y = v7;
    v9.y = v7;
    v9.x = v11[0];
    if ( (int)CTileLayoutGroup::GetItemByCell(this, &v13, &v12) < 0 || v12 == -1 )
    {
      if ( (int)CTileLayoutGroup::GetItemByCell(this, &v9, &v12) < 0 || v12 == -1 )
      {
        if ( (int)CTileLayoutGroup::GetItemByCell(this, &v10, &v12) < 0 )
          return 1;
        v3 = 2;
        if ( v12 == -1 )
          return 1;
      }
      else
      {
        return 3;
      }
    }
    else
    {
      return 4;
    }
  }
  return v3;
}
