/*
 * XREFs of ?SetTileFencePostValue@CTileLayout@@UEAAXIW4TILE_FENCEPOST_VALUE@@_N@Z @ 0x180596EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z @ 0x1802B6C2C (-SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 */

void __fastcall CTileLayout::SetTileFencePostValue(CTileLayout *a1, unsigned int a2, int a3, char a4)
{
  struct CTileLayoutItem *v7; // [rsp+30h] [rbp-18h] BYREF
  struct CTileLayoutGroup *v8; // [rsp+38h] [rbp-10h] BYREF

  if ( (int)CTileLayout::_GetItemObjects(a1, a2, &v7, &v8, 0LL) >= 0 )
  {
    CTileLayoutData::SetFencePostValue((__int64)v7, a3);
    if ( a4 )
    {
      *((_BYTE *)v8 + 72) = 1;
      *((_BYTE *)a1 + 28) = 1;
      CTileLayout::UpdateLayout(a1);
    }
  }
}
