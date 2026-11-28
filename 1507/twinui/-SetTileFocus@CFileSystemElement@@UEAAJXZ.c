/*
 * XREFs of ?SetTileFocus@CFileSystemElement@@UEAAJXZ @ 0x180367260
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801CD718 (--1TileEvent@@UEAA@XZ.c)
 *     ?PopulateTileEvent@CFileSystemElement@@UEAAXPEAUTileEvent@@@Z @ 0x180366370 (-PopulateTileEvent@CFileSystemElement@@UEAAXPEAUTileEvent@@@Z.c)
 */

__int64 __fastcall CFileSystemElement::SetTileFocus(CFileSystemElement *this)
{
  CFileSystemElement *v1; // rbx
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
  CFileSystemElement::PopulateTileEvent((CFileSystemElement *)((char *)this - 8), (struct TileEvent *)&v3);
  v5 = TileSetFocusEvent::TileSetFocus;
  DirectUI::Element::FireEvent((CFileSystemElement *)((char *)v1 - 392), (struct DirectUI::Event *)v4, 1, 0);
  LODWORD(v1) = v6 == 0 ? 0x80004005 : 0;
  TileEvent::~TileEvent((TileEvent *)&v3);
  return (unsigned int)v1;
}
