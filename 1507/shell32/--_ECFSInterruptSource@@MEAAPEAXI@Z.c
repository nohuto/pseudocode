/*
 * XREFs of ??_ECFSInterruptSource@@MEAAPEAXI@Z @ 0x1802517F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSInterruptSource@@MEAA@XZ @ 0x1800C9F14 (--1CFSInterruptSource@@MEAA@XZ.c)
 */

CFSInterruptSource *__fastcall CFSInterruptSource::`vector deleting destructor'(CFSInterruptSource *this, char a2)
{
  CFSInterruptSource::~CFSInterruptSource(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
