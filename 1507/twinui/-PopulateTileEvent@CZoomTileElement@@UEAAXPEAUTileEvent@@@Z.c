/*
 * XREFs of ?PopulateTileEvent@CZoomTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180362A70
 * Callers:
 *     ?GetVerbs@CZoomTileElement@@UEAAJPEAPEAG@Z @ 0x180362820 (-GetVerbs@CZoomTileElement@@UEAAJPEAPEAG@Z.c)
 *     ?SetTileFocus@CZoomTileElement@@UEAAJXZ @ 0x180362D00 (-SetTileFocus@CZoomTileElement@@UEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

void __fastcall CZoomTileElement::PopulateTileEvent(CZoomTileElement *this, struct TileEvent *a2)
{
  memset_0(a2, 0, 0x50uLL);
  *((_QWORD *)a2 + 5) = *((_QWORD *)this + 9);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)a2 + 7, *((_QWORD *)this + 12));
  *((_DWORD *)a2 + 18) = -2147467259;
}
