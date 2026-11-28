/*
 * XREFs of ??_ECGridGroup@@UEAAPEAXI@Z @ 0x1802E5F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGridGroup@@UEAA@XZ @ 0x1802E5950 (--1CGridGroup@@UEAA@XZ.c)
 */

CGridGroup *__fastcall CGridGroup::`vector deleting destructor'(CGridGroup *this, char a2)
{
  CGridGroup::~CGridGroup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
