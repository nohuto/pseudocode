/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1800894F0
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x180089430 (-Release@CFSDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800893B0 (--1CFSDropTarget@@EEAA@XZ.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
