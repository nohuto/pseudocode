/*
 * XREFs of ??_GCNavigationBar@@UEAAPEAXI@Z @ 0x180440F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNavigationBar@@UEAA@XZ @ 0x180440CE4 (--1CNavigationBar@@UEAA@XZ.c)
 */

CNavigationBar *__fastcall CNavigationBar::`scalar deleting destructor'(CNavigationBar *this, char a2)
{
  CNavigationBar::~CNavigationBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
