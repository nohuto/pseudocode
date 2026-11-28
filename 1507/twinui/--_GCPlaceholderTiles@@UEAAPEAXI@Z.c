/*
 * XREFs of ??_GCPlaceholderTiles@@UEAAPEAXI@Z @ 0x1802B3E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlaceholderTiles@@UEAA@XZ @ 0x180132858 (--1CPlaceholderTiles@@UEAA@XZ.c)
 */

CPlaceholderTiles *__fastcall CPlaceholderTiles::`scalar deleting destructor'(CPlaceholderTiles *this, char a2)
{
  CPlaceholderTiles::~CPlaceholderTiles(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
