/*
 * XREFs of ??_GCGridTileElement@@UEAAPEAXI@Z @ 0x180345A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGridTileElement@@UEAA@XZ @ 0x1803456C0 (--1CGridTileElement@@UEAA@XZ.c)
 */

CGridTileElement *__fastcall CGridTileElement::`scalar deleting destructor'(CGridTileElement *this, char a2)
{
  CGridTileElement::~CGridTileElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
