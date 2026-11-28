/*
 * XREFs of ??_GCSubtile@@EEAAPEAXI@Z @ 0x180316700
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSubtile@@EEAA@XZ @ 0x180316648 (--1CSubtile@@EEAA@XZ.c)
 */

CSubtile *__fastcall CSubtile::`scalar deleting destructor'(CSubtile *this, char a2)
{
  CSubtile::~CSubtile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
