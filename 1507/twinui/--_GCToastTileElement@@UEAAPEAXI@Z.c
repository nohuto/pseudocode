/*
 * XREFs of ??_GCToastTileElement@@UEAAPEAXI@Z @ 0x180358240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileElement@@UEAA@XZ @ 0x18034597C (--1CTileElement@@UEAA@XZ.c)
 */

CToastTileElement *__fastcall CToastTileElement::`scalar deleting destructor'(CToastTileElement *this, char a2)
{
  CTileElement::~CTileElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
