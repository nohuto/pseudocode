/*
 * XREFs of ??_ETileDataLayerListener@@UEAAPEAXI@Z @ 0x1805A8600
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TileDataLayerListener@@UEAA@XZ @ 0x1805A84D4 (--1TileDataLayerListener@@UEAA@XZ.c)
 */

TileDataLayerListener *__fastcall TileDataLayerListener::`vector deleting destructor'(
        TileDataLayerListener *this,
        char a2)
{
  TileDataLayerListener::~TileDataLayerListener(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
