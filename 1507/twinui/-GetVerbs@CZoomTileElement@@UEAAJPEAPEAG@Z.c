/*
 * XREFs of ?GetVerbs@CZoomTileElement@@UEAAJPEAPEAG@Z @ 0x180362820
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801CD718 (--1TileEvent@@UEAA@XZ.c)
 *     ?PopulateTileEvent@CZoomTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180362A70 (-PopulateTileEvent@CZoomTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 */

__int64 __fastcall CZoomTileElement::GetVerbs(CZoomTileElement *this, unsigned __int16 **a2)
{
  void **v5; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v7; // [rsp+30h] [rbp-58h]
  __int64 v8; // [rsp+58h] [rbp-30h]
  __int64 v9; // [rsp+60h] [rbp-28h]
  unsigned __int16 *v10; // [rsp+70h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = &TileSetFocusEvent::`vftable';
  CZoomTileElement::PopulateTileEvent((CZoomTileElement *)((char *)this + 16), (struct TileEvent *)&v5);
  v10 = 0LL;
  v7 = TileEnumerateVerbsEvent::TileEnumerateVerbs;
  DirectUI::Element::FireEvent((CZoomTileElement *)((char *)this - 192), (struct DirectUI::Event *)v6, 1, 0);
  *a2 = v10;
  TileEvent::~TileEvent((TileEvent *)&v5);
  return 0LL;
}
