/*
 * XREFs of ??_GCZoomTileElement@@UEAAPEAXI@Z @ 0x180362610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CZoomTileElement@@UEAA@XZ @ 0x18036255C (--1CZoomTileElement@@UEAA@XZ.c)
 */

CZoomTileElement *__fastcall CZoomTileElement::`scalar deleting destructor'(CZoomTileElement *this, char a2)
{
  CZoomTileElement::~CZoomTileElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
