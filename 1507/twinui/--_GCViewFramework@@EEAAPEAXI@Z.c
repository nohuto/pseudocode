/*
 * XREFs of ??_GCViewFramework@@EEAAPEAXI@Z @ 0x18027A910
 * Callers:
 *     <none>
 * Callees:
 *     ??1CViewFramework@@EEAA@XZ @ 0x18027A7FC (--1CViewFramework@@EEAA@XZ.c)
 */

CViewFramework *__fastcall CViewFramework::`scalar deleting destructor'(CViewFramework *this, char a2)
{
  CViewFramework::~CViewFramework(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
