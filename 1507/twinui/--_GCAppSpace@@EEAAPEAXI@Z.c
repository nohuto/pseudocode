/*
 * XREFs of ??_GCAppSpace@@EEAAPEAXI@Z @ 0x1803144F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppSpace@@EEAA@XZ @ 0x180314418 (--1CAppSpace@@EEAA@XZ.c)
 */

CAppSpace *__fastcall CAppSpace::`scalar deleting destructor'(CAppSpace *this, char a2)
{
  CAppSpace::~CAppSpace(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
