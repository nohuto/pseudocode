/*
 * XREFs of ?SetTileFocus@CGridTileElement@@UEAAJXZ @ 0x180347AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801CD718 (--1TileEvent@@UEAA@XZ.c)
 *     ?PopulateTileEvent@CTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x18034C2E0 (-PopulateTileEvent@CTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 */

__int64 __fastcall CGridTileElement::SetTileFocus(CGridTileElement *this)
{
  CGridTileElement *v1; // rbx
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
  CTileElement::PopulateTileEvent((CGridTileElement *)((char *)this - 144), (struct TileEvent *)&v3);
  v5 = TileSetFocusEvent::TileSetFocus;
  DirectUI::Element::FireEvent((CGridTileElement *)((char *)v1 - 512), (struct DirectUI::Event *)v4, 1, 0);
  LODWORD(v1) = v6 == 0 ? 0x80004005 : 0;
  TileEvent::~TileEvent((TileEvent *)&v3);
  return (unsigned int)v1;
}
