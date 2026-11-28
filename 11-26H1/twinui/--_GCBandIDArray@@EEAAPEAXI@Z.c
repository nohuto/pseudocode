/*
 * XREFs of ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x18009A950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBandIDArray@@EEAA@XZ @ 0x18009A988 (--1CBandIDArray@@EEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

CBandIDArray *__fastcall CBandIDArray::`scalar deleting destructor'(CBandIDArray *this, char a2)
{
  CBandIDArray::~CBandIDArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
