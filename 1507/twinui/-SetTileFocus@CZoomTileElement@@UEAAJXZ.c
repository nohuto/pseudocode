/*
 * XREFs of ?SetTileFocus@CZoomTileElement@@UEAAJXZ @ 0x180362D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801CD718 (--1TileEvent@@UEAA@XZ.c)
 *     ?PopulateTileEvent@CZoomTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180362A70 (-PopulateTileEvent@CZoomTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 */

__int64 __fastcall CZoomTileElement::SetTileFocus(CZoomTileElement *this)
{
  CZoomTileElement *v1; // rbx
  void **v3; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v5; // [rsp+30h] [rbp-48h]
  char v6; // [rsp+38h] [rbp-40h]
  __int64 v7; // [rsp+58h] [rbp-20h]
  __int64 v8; // [rsp+60h] [rbp-18h]

  v5 = 0LL;
  v1 = this;
  v7 = 0LL;
  v8 = 0LL;
  v3 = &TileSetFocusEvent::`vftable';
  CZoomTileElement::PopulateTileEvent((CZoomTileElement *)((char *)this + 16), (struct TileEvent *)&v3);
  v5 = TileSetFocusEvent::TileSetFocus;
  DirectUI::Element::FireEvent((CZoomTileElement *)((char *)v1 - 192), (struct DirectUI::Event *)v4, 1, 0);
  LODWORD(v1) = v6 == 0 ? 0x80004005 : 0;
  TileEvent::~TileEvent((TileEvent *)&v3);
  return (unsigned int)v1;
}
