/*
 * XREFs of ??_GCGridListTileElement@@EEAAPEAXI@Z @ 0x1803588C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGridListTileElement@@EEAA@XZ @ 0x1803586D0 (--1CGridListTileElement@@EEAA@XZ.c)
 */

CGridListTileElement *__fastcall CGridListTileElement::`scalar deleting destructor'(
        CGridListTileElement *this,
        char a2)
{
  CGridListTileElement::~CGridListTileElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
